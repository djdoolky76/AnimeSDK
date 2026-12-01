#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/System/Object.h"
#include "unitysdk/MoleMole/GameplayTag.h"

namespace System { class String; }
namespace System::Collections::Generic { template <typename T1, typename T2> class Dictionary_2; }

#define FNFBIHOONKM_LPOEMOBGPGK_OFFSET UNITYSDK_OFFSET(0x14068400)
#define FNFBIHOONKM__CCTOR_OFFSET UNITYSDK_OFFSET(0x14068150)
#define FNFBIHOONKM__CTOR_OFFSET UNITYSDK_OFFSET(0x140683F0)

inline static constexpr unsigned int FNFBIHOONKM_TypeDefinitionIndex = 88069;

class FNFBIHOONKM : public ::System::Object
{
public:
	static ::System::Collections::Generic::Dictionary_2<::System::Int32, ::System::String*>** StaticGet_EDPDBNOBLGF()
	{
		return (::System::Collections::Generic::Dictionary_2<::System::Int32, ::System::String*>**)Il2CppClass::FromTypeDefinitionIndex(FNFBIHOONKM_TypeDefinitionIndex)->GetStaticField(0x54D60);
	}
	// static const ::System::String* ADOEDBALEBL; // 0x0
	// static const ::System::String* DKFCOGFCLHB; // 0x0
	// static const ::System::String* APONDLPIEDC; // 0x0
	// static const ::System::String* JFPBBBJCEAL; // 0x0
	// static const ::System::String* GDEKHLLFLMI; // 0x0
	// static const ::System::String* KENGEPOBCEA; // 0x0
	// static const ::System::String* ACKHNPEFHKH; // 0x0
	// static const ::System::String* MIICDBNBJFI; // 0x0
	// static const ::System::String* GCMBECGGIKH; // 0x0
	// static const ::System::String* DDBOOBEEPIF; // 0x0
	// static const ::System::String* DFDJLOLKOHF; // 0x0
	// static const ::System::String* HCCFIBHBFCF; // 0x0
	// static const ::System::String* BFKIPMJLFBC; // 0x0

	static ::System::Void _cctor()
	{
		return ((::System::Void(*)())((::PBYTE)hIl2Cpp + FNFBIHOONKM__CCTOR_OFFSET))();
	}

	::System::Void _ctor()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + FNFBIHOONKM__CTOR_OFFSET))(this);
	}

	static ::MoleMole::GameplayTag LPOEMOBGPGK(::System::Int32 BKBELINEFLP)
	{
		return ((::MoleMole::GameplayTag(*)(::System::Int32))((::PBYTE)hIl2Cpp + FNFBIHOONKM_LPOEMOBGPGK_OFFSET))(BKBELINEFLP);
	}
};
