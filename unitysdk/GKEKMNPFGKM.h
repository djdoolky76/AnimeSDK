#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/System/Object.h"

namespace System { class String; }
namespace System::Collections::Generic { template <typename T1, typename T2> class Dictionary_2; }

#define GKEKMNPFGKM_HLDALIKDAON_OFFSET UNITYSDK_OFFSET(0x13CAB150)
#define GKEKMNPFGKM_JFBBEHFOKAM_OFFSET UNITYSDK_OFFSET(0x13CAB690)
#define GKEKMNPFGKM__CCTOR_OFFSET UNITYSDK_OFFSET(0x13CAB040)
#define GKEKMNPFGKM__CTOR_OFFSET UNITYSDK_OFFSET(0x13CAB030)

inline static constexpr unsigned int GKEKMNPFGKM_TypeDefinitionIndex = 63637;

class GKEKMNPFGKM : public ::System::Object
{
public:
	static ::Il2CppArray<::System::Char>** StaticGet_FNJFNBEGJNL()
	{
		return (::Il2CppArray<::System::Char>**)Il2CppClass::FromTypeDefinitionIndex(GKEKMNPFGKM_TypeDefinitionIndex)->GetStaticField(0x4AE80);
	}
	static ::System::Collections::Generic::Dictionary_2<::System::String*, ::System::String*>** StaticGet_IMEIEEBGGOL()
	{
		return (::System::Collections::Generic::Dictionary_2<::System::String*, ::System::String*>**)Il2CppClass::FromTypeDefinitionIndex(GKEKMNPFGKM_TypeDefinitionIndex)->GetStaticField(0x4AE88);
	}

	::System::Void _ctor()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + GKEKMNPFGKM__CTOR_OFFSET))(this);
	}

	static ::System::Void _cctor()
	{
		return ((::System::Void(*)())((::PBYTE)hIl2Cpp + GKEKMNPFGKM__CCTOR_OFFSET))();
	}

	static ::System::String* HLDALIKDAON(::System::String* JKCPBPLHCBD, ::System::String* IPJGJBFAGCC, ::System::String* EOEMIEAGEEH)
	{
		return ((::System::String*(*)(::System::String*, ::System::String*, ::System::String*))((::PBYTE)hIl2Cpp + GKEKMNPFGKM_HLDALIKDAON_OFFSET))(JKCPBPLHCBD, IPJGJBFAGCC, EOEMIEAGEEH);
	}

	static ::System::String* JFBBEHFOKAM(::System::String* KAFNJDEGOBG, ::System::Collections::Generic::Dictionary_2<::System::String*, ::System::String*>* BBDMGFGBNGB, ::System::Collections::Generic::Dictionary_2<::System::String*, ::System::String*>* HMMPPDHKHIK, ::System::Boolean GKFIJFOHEEO)
	{
		return ((::System::String*(*)(::System::String*, ::System::Collections::Generic::Dictionary_2<::System::String*, ::System::String*>*, ::System::Collections::Generic::Dictionary_2<::System::String*, ::System::String*>*, ::System::Boolean))((::PBYTE)hIl2Cpp + GKEKMNPFGKM_JFBBEHFOKAM_OFFSET))(KAFNJDEGOBG, BBDMGFGBNGB, HMMPPDHKHIK, GKFIJFOHEEO);
	}
};
