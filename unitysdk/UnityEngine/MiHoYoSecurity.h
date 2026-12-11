#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/System/Object.h"

#define UNITYENGINE_MIHOYOSECURITY_RESETDISPATCHDATA_OFFSET UNITYSDK_OFFSET(0x150C7F00)

namespace UnityEngine
{
	inline static constexpr unsigned int MiHoYoSecurity_TypeDefinitionIndex = 60982;

	class MiHoYoSecurity : public ::System::Object
	{
	public:
		static ::Il2CppArray<::System::Byte>* ResetDispatchData(::Il2CppArray<::System::Byte>* AB86B43DFE29D347)
		{
			return ((::Il2CppArray<::System::Byte>*(*)(::Il2CppArray<::System::Byte>*))((::PBYTE)hIl2Cpp + UNITYENGINE_MIHOYOSECURITY_RESETDISPATCHDATA_OFFSET))(AB86B43DFE29D347);
		}
	};
}
