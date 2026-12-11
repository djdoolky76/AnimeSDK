#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/System/Object.h"

namespace MiHoYo::SDK { class VolcVOXService; }
namespace System { class String; }
namespace System::Collections::Generic { template <typename T> class List_1; }

#define MIHOYO_SDK_VOLCVOXSERVICE___C__DISPLAYCLASS58_0__CTOR_OFFSET UNITYSDK_OFFSET(0x84812B0)
#define MIHOYO_SDK_VOLCVOXSERVICE___C__DISPLAYCLASS58_0__SETFINALSENTASRRESULT_B__0_OFFSET UNITYSDK_OFFSET(0x8486BF0)

namespace MiHoYo::SDK
{
	inline static constexpr unsigned int VolcVOXService___c__DisplayClass58_0_TypeDefinitionIndex = 46581;

	class VolcVOXService___c__DisplayClass58_0 : public ::System::Object
	{
	public:
		::System::Collections::Generic::List_1<::System::String*>* resultLanguagesList; // 0x10
		::System::String* sentResult; // 0x18
		::System::Collections::Generic::List_1<::System::String*>* resultSessionIds; // 0x20
		::System::String* finalAsrResult; // 0x28
		::MiHoYo::SDK::VolcVOXService* __4__this; // 0x30
		::System::Int32 nRetryCount; // 0x38

		::System::Void _ctor()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_SDK_VOLCVOXSERVICE___C__DISPLAYCLASS58_0__CTOR_OFFSET))(this);
		}

		::System::Void _SetFinalSentASRResult_b__0(::System::Object* FFBE49A82BA1ACC4)
		{
			return ((::System::Void(*)(::PVOID, ::System::Object*))((::PBYTE)hIl2Cpp + MIHOYO_SDK_VOLCVOXSERVICE___C__DISPLAYCLASS58_0__SETFINALSENTASRRESULT_B__0_OFFSET))(this, FFBE49A82BA1ACC4);
		}
	};
}
