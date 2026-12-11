#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/System/Object.h"

class BBF3263AF0646AD0;
class EEC6DAE56B5F8095;
namespace UnityEngine::Networking { class UnityWebRequest; }

#define F54C49B671CED5E9_F18C8C5ADE712FBE__CTOR_OFFSET UNITYSDK_OFFSET(0x8A67030)

inline static constexpr unsigned int F54C49B671CED5E9_F18C8C5ADE712FBE_TypeDefinitionIndex = 20300;

class F54C49B671CED5E9_F18C8C5ADE712FBE : public ::System::Object
{
public:
	// static const ::System::Int32 F7063019BA5495BB = 0x3; // 0x0
	::EEC6DAE56B5F8095* FB24A3D5CE80D662; // 0x10
	::UnityEngine::Networking::UnityWebRequest* A194BD6D5025FD8A; // 0x18
	::BBF3263AF0646AD0* B3024CD6CFE45067; // 0x20
	::System::Boolean B267B1EC4533AB9A; // 0x28
	::System::Byte _padding0[0x3];
	::System::Single A0F69D32C3C3EDB4; // 0x2C
	::System::Int32 B8D0888318404000; // 0x30

	::System::Void _ctor()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + F54C49B671CED5E9_F18C8C5ADE712FBE__CTOR_OFFSET))(this);
	}
};
