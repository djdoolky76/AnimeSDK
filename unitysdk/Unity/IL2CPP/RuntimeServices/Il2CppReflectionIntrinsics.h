#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/System/Object.h"
#include "unitysdk/Unity/IL2CPP/RuntimeServices/Il2CppRuntimeClassHandle.h"

#define UNITY_IL2CPP_RUNTIMESERVICES_IL2CPPREFLECTIONINTRINSICS_GETCLASSHANDLE_OFFSET UNITYSDK_OFFSET(0x15092C60)

namespace Unity::IL2CPP::RuntimeServices
{
	inline static constexpr unsigned int Il2CppReflectionIntrinsics_TypeDefinitionIndex = 52834;

	class Il2CppReflectionIntrinsics : public ::System::Object
	{
	public:
		static ::Unity::IL2CPP::RuntimeServices::Il2CppRuntimeClassHandle GetClassHandle(::System::Object* E6305A864FEE47A4)
		{
			return ((::Unity::IL2CPP::RuntimeServices::Il2CppRuntimeClassHandle(*)(::System::Object*))((::PBYTE)hIl2Cpp + UNITY_IL2CPP_RUNTIMESERVICES_IL2CPPREFLECTIONINTRINSICS_GETCLASSHANDLE_OFFSET))(E6305A864FEE47A4);
		}
	};
}
