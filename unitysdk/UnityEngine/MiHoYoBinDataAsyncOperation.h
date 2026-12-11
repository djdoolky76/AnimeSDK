#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/System/Object.h"

namespace System { class String; }
namespace UnityEngine { class AssetBundle; }

#define UNITYENGINE_MIHOYOBINDATAASYNCOPERATION_COPYOUTPUTTOBUFFER_OFFSET UNITYSDK_OFFSET(0x150C9F90)
#define UNITYENGINE_MIHOYOBINDATAASYNCOPERATION_DISPOSEHANDLE_OFFSET UNITYSDK_OFFSET(0x150C9FA0)
#define UNITYENGINE_MIHOYOBINDATAASYNCOPERATION_ISFINISHED_OFFSET UNITYSDK_OFFSET(0x150C9F80)
#define UNITYENGINE_MIHOYOBINDATAASYNCOPERATION_NEWOPERATION_OFFSET UNITYSDK_OFFSET(0x150C9FB0)

namespace UnityEngine
{
	inline static constexpr unsigned int MiHoYoBinDataAsyncOperation_TypeDefinitionIndex = 61010;

	class MiHoYoBinDataAsyncOperation : public ::System::Object
	{
	public:
		static ::System::Boolean IsFinished(::System::UInt64 A995A9D76CE24187)
		{
			return ((::System::Boolean(*)(::System::UInt64))((::PBYTE)hIl2Cpp + UNITYENGINE_MIHOYOBINDATAASYNCOPERATION_ISFINISHED_OFFSET))(A995A9D76CE24187);
		}

		static ::System::UInt64 CopyOutputToBuffer(::System::UInt64 A995A9D76CE24187, ::Il2CppArray<::System::Byte>* AE10FE8CCA9275C3)
		{
			return ((::System::UInt64(*)(::System::UInt64, ::Il2CppArray<::System::Byte>*))((::PBYTE)hIl2Cpp + UNITYENGINE_MIHOYOBINDATAASYNCOPERATION_COPYOUTPUTTOBUFFER_OFFSET))(A995A9D76CE24187, AE10FE8CCA9275C3);
		}

		static ::System::Void DisposeHandle(::System::UInt64 A995A9D76CE24187)
		{
			return ((::System::Void(*)(::System::UInt64))((::PBYTE)hIl2Cpp + UNITYENGINE_MIHOYOBINDATAASYNCOPERATION_DISPOSEHANDLE_OFFSET))(A995A9D76CE24187);
		}

		static ::System::UInt64 NewOperation(::UnityEngine::AssetBundle* B402B4D58AE8282F, ::System::String* F3750C4E81B54C2E, ::System::Int32 EFC9D9BE68D527E4, ::System::Int32 A9B543FB0CE9D405)
		{
			return ((::System::UInt64(*)(::UnityEngine::AssetBundle*, ::System::String*, ::System::Int32, ::System::Int32))((::PBYTE)hIl2Cpp + UNITYENGINE_MIHOYOBINDATAASYNCOPERATION_NEWOPERATION_OFFSET))(B402B4D58AE8282F, F3750C4E81B54C2E, EFC9D9BE68D527E4, A9B543FB0CE9D405);
		}
	};
}
