#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/System/Object.h"

class BAAIFOCOGDJ;
class CFAIJLPCEGH;
class KMEBODNFNFN;
class NGFGIMINIEN;
namespace System::Collections::Generic { template <typename T1, typename T2> class Dictionary_2; }

#define HPLOEALKJHP_CBKLCIHLEOA_OFFSET UNITYSDK_OFFSET(0x1E5CBB60)
#define HPLOEALKJHP_CLGJDFILACJ_OFFSET UNITYSDK_OFFSET(0x1E5CBCC0)
#define HPLOEALKJHP__CTOR_OFFSET UNITYSDK_OFFSET(0x1E5CBAD0)

inline static constexpr unsigned int HPLOEALKJHP_TypeDefinitionIndex = 97672;

class HPLOEALKJHP : public ::System::Object
{
public:
	::System::Collections::Generic::Dictionary_2<::System::Int32, ::CFAIJLPCEGH*>* LCHDKJAJJDG; // 0x10

	::System::Void _ctor()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + HPLOEALKJHP__CTOR_OFFSET))(this);
	}

	::System::Void CBKLCIHLEOA(::CFAIJLPCEGH* AHNPJOCMLEI)
	{
		return ((::System::Void(*)(::PVOID, ::CFAIJLPCEGH*))((::PBYTE)hIl2Cpp + HPLOEALKJHP_CBKLCIHLEOA_OFFSET))(this, AHNPJOCMLEI);
	}

	::System::Void CLGJDFILACJ(::NGFGIMINIEN* KLLNCJLDCII, ::BAAIFOCOGDJ* AENKGJDGGCL, ::KMEBODNFNFN* GDEDGOHCEDI, ::NGFGIMINIEN* HHNAMELBEKG)
	{
		return ((::System::Void(*)(::PVOID, ::NGFGIMINIEN*, ::BAAIFOCOGDJ*, ::KMEBODNFNFN*, ::NGFGIMINIEN*))((::PBYTE)hIl2Cpp + HPLOEALKJHP_CLGJDFILACJ_OFFSET))(this, KLLNCJLDCII, AENKGJDGGCL, GDEDGOHCEDI, HHNAMELBEKG);
	}
};
