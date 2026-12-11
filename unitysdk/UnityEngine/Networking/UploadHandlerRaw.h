#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/Unity/Collections/NativeArray_1.h"
#include "unitysdk/UnityEngine/Networking/UploadHandler.h"

#define UNITYENGINE_NETWORKING_UPLOADHANDLERRAW_CREATE_OFFSET UNITYSDK_OFFSET(0x15344E30)
#define UNITYENGINE_NETWORKING_UPLOADHANDLERRAW_DISPOSE_OFFSET UNITYSDK_OFFSET(0x15344E60)
#define UNITYENGINE_NETWORKING_UPLOADHANDLERRAW_GETDATA_OFFSET UNITYSDK_OFFSET(0x15344E40)
#define UNITYENGINE_NETWORKING_UPLOADHANDLERRAW__CTOR_1_OFFSET UNITYSDK_OFFSET(0x15344DE0)
#define UNITYENGINE_NETWORKING_UPLOADHANDLERRAW__CTOR_OFFSET UNITYSDK_OFFSET(0x15341F60)

namespace UnityEngine::Networking
{
	inline static constexpr unsigned int UploadHandlerRaw_TypeDefinitionIndex = 61028;

	class UploadHandlerRaw : public ::UnityEngine::Networking::UploadHandler
	{
	public:
		::Unity::Collections::NativeArray_1<::System::Byte> m_Payload; // 0x18

		::System::Void _ctor(::Il2CppArray<::System::Byte>* AB86B43DFE29D347)
		{
			return ((::System::Void(*)(::PVOID, ::Il2CppArray<::System::Byte>*))((::PBYTE)hIl2Cpp + UNITYENGINE_NETWORKING_UPLOADHANDLERRAW__CTOR_OFFSET))(this, AB86B43DFE29D347);
		}

		::System::Void _ctor_1(::Unity::Collections::NativeArray_1<::System::Byte> AB86B43DFE29D347, ::System::Boolean B3502E2FFFD3EC85)
		{
			return ((::System::Void(*)(::PVOID, ::Unity::Collections::NativeArray_1<::System::Byte>, ::System::Boolean))((::PBYTE)hIl2Cpp + UNITYENGINE_NETWORKING_UPLOADHANDLERRAW__CTOR_1_OFFSET))(this, AB86B43DFE29D347, B3502E2FFFD3EC85);
		}

		static ::System::IntPtr Create(::UnityEngine::Networking::UploadHandlerRaw* A8BA3DF72DCA74F3, ::PVOID AB86B43DFE29D347, ::System::Int32 F043886920DFB0F2)
		{
			return ((::System::IntPtr(*)(::UnityEngine::Networking::UploadHandlerRaw*, ::PVOID, ::System::Int32))((::PBYTE)hIl2Cpp + UNITYENGINE_NETWORKING_UPLOADHANDLERRAW_CREATE_OFFSET))(A8BA3DF72DCA74F3, AB86B43DFE29D347, F043886920DFB0F2);
		}

		::Il2CppArray<::System::Byte>* GetData()
		{
			return ((::Il2CppArray<::System::Byte>*(*)(::PVOID))((::PBYTE)hIl2Cpp + UNITYENGINE_NETWORKING_UPLOADHANDLERRAW_GETDATA_OFFSET))(this);
		}

		::System::Void Dispose()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + UNITYENGINE_NETWORKING_UPLOADHANDLERRAW_DISPOSE_OFFSET))(this);
		}
	};
}
