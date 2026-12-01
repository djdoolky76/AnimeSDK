#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/AEBIAPPBPHN.h"
#include "unitysdk/DAAFGDDKKOC.h"
#include "unitysdk/MoleMole/TextTypesetMidChar.h"
#include "unitysdk/System/Object.h"
#include "unitysdk/NDMMEPKGPHH.h"
#include "unitysdk/System/ValueTuple_2.h"

namespace System { class String; }
namespace System::Collections::Generic { template <typename T1, typename T2> class Dictionary_2; }

#define MOLEMOLE_UITEXTTYPESETTINGSETTINGS_FDABJIDHHGE_OFFSET UNITYSDK_OFFSET(0x1A487380)
#define MOLEMOLE_UITEXTTYPESETTINGSETTINGS_FLKDGFCLGHJ_OFFSET UNITYSDK_OFFSET(0x1A486FC0)
#define MOLEMOLE_UITEXTTYPESETTINGSETTINGS_GET__MIDLETTERTEXTDISPLAY_OFFSET UNITYSDK_OFFSET(0x1A4871A0)
#define MOLEMOLE_UITEXTTYPESETTINGSETTINGS_GET__NOTINENDDISPLAY_OFFSET UNITYSDK_OFFSET(0x1A486FB0)
#define MOLEMOLE_UITEXTTYPESETTINGSETTINGS_GET__NOTINHEADDISPLAY_OFFSET UNITYSDK_OFFSET(0x1A487170)
#define MOLEMOLE_UITEXTTYPESETTINGSETTINGS_GET__NOTINHEADIFAFTERTEXTDISPLAY_OFFSET UNITYSDK_OFFSET(0x1A487180)
#define MOLEMOLE_UITEXTTYPESETTINGSETTINGS_GET__SPECIALWORDDISPLAY_OFFSET UNITYSDK_OFFSET(0x1A487190)
#define MOLEMOLE_UITEXTTYPESETTINGSETTINGS_NGLPPADPPJC_1_OFFSET UNITYSDK_OFFSET(0x1A4878A0)
#define MOLEMOLE_UITEXTTYPESETTINGSETTINGS_NGLPPADPPJC_OFFSET UNITYSDK_OFFSET(0x1A4871C0)
#define MOLEMOLE_UITEXTTYPESETTINGSETTINGS_PACLGEHEMNG_OFFSET UNITYSDK_OFFSET(0x1A487520)
#define MOLEMOLE_UITEXTTYPESETTINGSETTINGS__CTOR_OFFSET UNITYSDK_OFFSET(0x1A4871B0)

namespace MoleMole
{
	inline static constexpr unsigned int UITextTypesettingSettings_TypeDefinitionIndex = 48732;

	class UITextTypesettingSettings : public ::System::Object
	{
	public:
		::System::String* Ellipsis; // 0x10
		::Il2CppArray<::System::String*>* NotInEnd; // 0x18
		::Il2CppArray<::System::String*>* NotInHead; // 0x20
		::Il2CppArray<::System::String*>* NotInHeadIfAfterText; // 0x28
		::Il2CppArray<::System::String*>* SpecialWord; // 0x30
		::Il2CppArray<::System::String*>* MidLetter; // 0x38
		::Il2CppArray<::MoleMole::TextTypesetMidChar>* MidChars; // 0x40

		::System::Void _ctor()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + MOLEMOLE_UITEXTTYPESETTINGSETTINGS__CTOR_OFFSET))(this);
		}

		::System::String* get__NotInEndDisplay()
		{
			return ((::System::String*(*)(::PVOID))((::PBYTE)hIl2Cpp + MOLEMOLE_UITEXTTYPESETTINGSETTINGS_GET__NOTINENDDISPLAY_OFFSET))(this);
		}

		::System::String* get__NotInHeadDisplay()
		{
			return ((::System::String*(*)(::PVOID))((::PBYTE)hIl2Cpp + MOLEMOLE_UITEXTTYPESETTINGSETTINGS_GET__NOTINHEADDISPLAY_OFFSET))(this);
		}

		::System::String* get__NotInHeadIfAfterTextDisplay()
		{
			return ((::System::String*(*)(::PVOID))((::PBYTE)hIl2Cpp + MOLEMOLE_UITEXTTYPESETTINGSETTINGS_GET__NOTINHEADIFAFTERTEXTDISPLAY_OFFSET))(this);
		}

		::System::String* get__SpecialWordDisplay()
		{
			return ((::System::String*(*)(::PVOID))((::PBYTE)hIl2Cpp + MOLEMOLE_UITEXTTYPESETTINGSETTINGS_GET__SPECIALWORDDISPLAY_OFFSET))(this);
		}

		::System::String* get__MidLetterTextDisplay()
		{
			return ((::System::String*(*)(::PVOID))((::PBYTE)hIl2Cpp + MOLEMOLE_UITEXTTYPESETTINGSETTINGS_GET__MIDLETTERTEXTDISPLAY_OFFSET))(this);
		}

		static ::System::Void NGLPPADPPJC(::System::Collections::Generic::Dictionary_2<::System::String*, ::System::ValueTuple_2<::AEBIAPPBPHN, ::NDMMEPKGPHH>>* OFLEEAKOBFG, ::System::String* GJAIDBBKNBF, ::AEBIAPPBPHN PJDJEOFHLGM)
		{
			return ((::System::Void(*)(::System::Collections::Generic::Dictionary_2<::System::String*, ::System::ValueTuple_2<::AEBIAPPBPHN, ::NDMMEPKGPHH>>*, ::System::String*, ::AEBIAPPBPHN))((::PBYTE)hIl2Cpp + MOLEMOLE_UITEXTTYPESETTINGSETTINGS_NGLPPADPPJC_OFFSET))(OFLEEAKOBFG, GJAIDBBKNBF, PJDJEOFHLGM);
		}

		::System::Collections::Generic::Dictionary_2<::System::String*, ::System::ValueTuple_2<::AEBIAPPBPHN, ::NDMMEPKGPHH>>* PACLGEHEMNG()
		{
			return ((::System::Collections::Generic::Dictionary_2<::System::String*, ::System::ValueTuple_2<::AEBIAPPBPHN, ::NDMMEPKGPHH>>*(*)(::PVOID))((::PBYTE)hIl2Cpp + MOLEMOLE_UITEXTTYPESETTINGSETTINGS_PACLGEHEMNG_OFFSET))(this);
		}

		static ::System::String* FDABJIDHHGE(::System::String* HELNPEIGCPP)
		{
			return ((::System::String*(*)(::System::String*))((::PBYTE)hIl2Cpp + MOLEMOLE_UITEXTTYPESETTINGSETTINGS_FDABJIDHHGE_OFFSET))(HELNPEIGCPP);
		}

		static ::System::String* FLKDGFCLGHJ(::Il2CppArray<::System::String*>* NEBEBEPNPJE)
		{
			return ((::System::String*(*)(::Il2CppArray<::System::String*>*))((::PBYTE)hIl2Cpp + MOLEMOLE_UITEXTTYPESETTINGSETTINGS_FLKDGFCLGHJ_OFFSET))(NEBEBEPNPJE);
		}

		static ::System::Void NGLPPADPPJC_1(::System::Collections::Generic::Dictionary_2<::System::String*, ::System::ValueTuple_2<::AEBIAPPBPHN, ::NDMMEPKGPHH>>* OFLEEAKOBFG, ::System::String* GJAIDBBKNBF, ::DAAFGDDKKOC DCNKCFEMCDJ)
		{
			return ((::System::Void(*)(::System::Collections::Generic::Dictionary_2<::System::String*, ::System::ValueTuple_2<::AEBIAPPBPHN, ::NDMMEPKGPHH>>*, ::System::String*, ::DAAFGDDKKOC))((::PBYTE)hIl2Cpp + MOLEMOLE_UITEXTTYPESETTINGSETTINGS_NGLPPADPPJC_1_OFFSET))(OFLEEAKOBFG, GJAIDBBKNBF, DCNKCFEMCDJ);
		}
	};
}
