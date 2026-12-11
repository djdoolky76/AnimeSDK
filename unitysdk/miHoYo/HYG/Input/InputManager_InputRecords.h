#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/System/Object.h"

class BFB5B1878608CFCC;
namespace Newtonsoft::Json { class JsonSerializerSettings; }
namespace System { class String; }
namespace System::Collections::Generic { template <typename T1, typename T2> class Dictionary_2; }
namespace System::IO { class StreamReader; }
namespace System::IO { class StreamWriter; }

#define MIHOYO_HYG_INPUT_INPUTMANAGER_INPUTRECORDS_DISPOSE_OFFSET UNITYSDK_OFFSET(0xCB6DB60)
#define MIHOYO_HYG_INPUT_INPUTMANAGER_INPUTRECORDS_RECORD_OFFSET UNITYSDK_OFFSET(0xCB6D0C0)
#define MIHOYO_HYG_INPUT_INPUTMANAGER_INPUTRECORDS_REPLAY_OFFSET UNITYSDK_OFFSET(0xCB6D770)
#define MIHOYO_HYG_INPUT_INPUTMANAGER_INPUTRECORDS__CTOR_OFFSET UNITYSDK_OFFSET(0xCB6C8D0)

namespace miHoYo::HYG::Input
{
	inline static constexpr unsigned int InputManager_InputRecords_TypeDefinitionIndex = 15492;

	class InputManager_InputRecords : public ::System::Object
	{
	public:
		::System::IO::StreamWriter* writer; // 0x10
		::BFB5B1878608CFCC* _virtualDevice; // 0x18
		::Newtonsoft::Json::JsonSerializerSettings* _settings; // 0x20
		::System::IO::StreamReader* reader; // 0x28
		::System::Single startTime; // 0x30

		::System::Void _ctor(::System::Single E593720934ACDA9A, ::System::String* F3750C4E81B54C2E, ::System::Boolean F678858353729400)
		{
			return ((::System::Void(*)(::PVOID, ::System::Single, ::System::String*, ::System::Boolean))((::PBYTE)hIl2Cpp + MIHOYO_HYG_INPUT_INPUTMANAGER_INPUTRECORDS__CTOR_OFFSET))(this, E593720934ACDA9A, F3750C4E81B54C2E, F678858353729400);
		}

		::System::Void Record(::System::Collections::Generic::Dictionary_2<::System::Int32, ::System::Object*>* B1ABFFCBAC0FE0FD)
		{
			return ((::System::Void(*)(::PVOID, ::System::Collections::Generic::Dictionary_2<::System::Int32, ::System::Object*>*))((::PBYTE)hIl2Cpp + MIHOYO_HYG_INPUT_INPUTMANAGER_INPUTRECORDS_RECORD_OFFSET))(this, B1ABFFCBAC0FE0FD);
		}

		::System::Boolean Replay(::System::Collections::Generic::Dictionary_2<::System::Int32, ::System::Object*>* F60224A0BF10C6B4)
		{
			return ((::System::Boolean(*)(::PVOID, ::System::Collections::Generic::Dictionary_2<::System::Int32, ::System::Object*>*))((::PBYTE)hIl2Cpp + MIHOYO_HYG_INPUT_INPUTMANAGER_INPUTRECORDS_REPLAY_OFFSET))(this, F60224A0BF10C6B4);
		}

		::System::Void Dispose()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_INPUT_INPUTMANAGER_INPUTRECORDS_DISPOSE_OFFSET))(this);
		}
	};
}
