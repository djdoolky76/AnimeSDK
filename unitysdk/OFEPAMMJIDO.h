#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/MoleMole/LanguageVoiceType.h"
#include "unitysdk/PMLKMDCLHPG.h"
#include "unitysdk/System/Object.h"

namespace System { class String; }
namespace System::Collections::Generic { template <typename T1, typename T2> class Dictionary_2; }
namespace System::Collections::Generic { template <typename T> class IReadOnlyList_1; }

#define OFEPAMMJIDO_CCNOLMJIODO_1_OFFSET UNITYSDK_OFFSET(0x15DE4320)
#define OFEPAMMJIDO_CCNOLMJIODO_OFFSET UNITYSDK_OFFSET(0x15DE4280)
#define OFEPAMMJIDO_INNCEIIHJCE_1_OFFSET UNITYSDK_OFFSET(0x15DE4500)
#define OFEPAMMJIDO_INNCEIIHJCE_OFFSET UNITYSDK_OFFSET(0x15DE4460)
#define OFEPAMMJIDO__CCTOR_OFFSET UNITYSDK_OFFSET(0x15DE3F20)
#define OFEPAMMJIDO__CTOR_OFFSET UNITYSDK_OFFSET(0x15DE3F10)

inline static constexpr unsigned int OFEPAMMJIDO_TypeDefinitionIndex = 67539;

class OFEPAMMJIDO : public ::System::Object
{
public:
	static ::System::Collections::Generic::Dictionary_2<::MoleMole::LanguageVoiceType, ::Il2CppArray<::System::Int32>*>** StaticGet_CFMNEDONEAP()
	{
		return (::System::Collections::Generic::Dictionary_2<::MoleMole::LanguageVoiceType, ::Il2CppArray<::System::Int32>*>**)Il2CppClass::FromTypeDefinitionIndex(OFEPAMMJIDO_TypeDefinitionIndex)->GetStaticField(0x51560);
	}
	static ::System::Collections::Generic::Dictionary_2<::MoleMole::LanguageVoiceType, ::Il2CppArray<::PMLKMDCLHPG>*>** StaticGet_DCDHGKELJFB()
	{
		return (::System::Collections::Generic::Dictionary_2<::MoleMole::LanguageVoiceType, ::Il2CppArray<::PMLKMDCLHPG>*>**)Il2CppClass::FromTypeDefinitionIndex(OFEPAMMJIDO_TypeDefinitionIndex)->GetStaticField(0x51568);
	}

	::System::Void _ctor()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + OFEPAMMJIDO__CTOR_OFFSET))(this);
	}

	static ::System::Void _cctor()
	{
		return ((::System::Void(*)())((::PBYTE)hIl2Cpp + OFEPAMMJIDO__CCTOR_OFFSET))();
	}

	static ::System::Collections::Generic::IReadOnlyList_1<::System::Int32>* CCNOLMJIODO(::System::String* CMMPFBABNGD)
	{
		return ((::System::Collections::Generic::IReadOnlyList_1<::System::Int32>*(*)(::System::String*))((::PBYTE)hIl2Cpp + OFEPAMMJIDO_CCNOLMJIODO_OFFSET))(CMMPFBABNGD);
	}

	static ::System::Collections::Generic::IReadOnlyList_1<::System::Int32>* CCNOLMJIODO_1(::MoleMole::LanguageVoiceType EDLHIBBHHIK)
	{
		return ((::System::Collections::Generic::IReadOnlyList_1<::System::Int32>*(*)(::MoleMole::LanguageVoiceType))((::PBYTE)hIl2Cpp + OFEPAMMJIDO_CCNOLMJIODO_1_OFFSET))(EDLHIBBHHIK);
	}

	static ::System::Collections::Generic::IReadOnlyList_1<::PMLKMDCLHPG>* INNCEIIHJCE(::System::String* CMMPFBABNGD)
	{
		return ((::System::Collections::Generic::IReadOnlyList_1<::PMLKMDCLHPG>*(*)(::System::String*))((::PBYTE)hIl2Cpp + OFEPAMMJIDO_INNCEIIHJCE_OFFSET))(CMMPFBABNGD);
	}

	static ::System::Collections::Generic::IReadOnlyList_1<::PMLKMDCLHPG>* INNCEIIHJCE_1(::MoleMole::LanguageVoiceType EDLHIBBHHIK)
	{
		return ((::System::Collections::Generic::IReadOnlyList_1<::PMLKMDCLHPG>*(*)(::MoleMole::LanguageVoiceType))((::PBYTE)hIl2Cpp + OFEPAMMJIDO_INNCEIIHJCE_1_OFFSET))(EDLHIBBHHIK);
	}
};
