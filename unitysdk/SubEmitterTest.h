#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/UnityEngine/MonoBehaviour.h"
#include "unitysdk/UnityEngine/Vector3.h"

namespace System::Collections::Generic { template <typename T> class List_1; }

#define SUBEMITTERTEST_CLEAR_OFFSET UNITYSDK_OFFSET(0xBEA5080)
#define SUBEMITTERTEST_EMITPARTICLES_OFFSET UNITYSDK_OFFSET(0xBEA5950)
#define SUBEMITTERTEST_EMITPARTICLE_OFFSET UNITYSDK_OFFSET(0xBEA5610)
#define SUBEMITTERTEST_KILLCONTROLLEDPARTICLEWITHCHILDREN_OFFSET UNITYSDK_OFFSET(0xBEA4E60)
#define SUBEMITTERTEST_PLAY_OFFSET UNITYSDK_OFFSET(0xBEA4C80)
#define SUBEMITTERTEST_RANDOMPOSITION_OFFSET UNITYSDK_OFFSET(0xBEA4990)
#define SUBEMITTERTEST_SETLODCUSTOMPOSITION_OFFSET UNITYSDK_OFFSET(0xBEA5260)
#define SUBEMITTERTEST_SETLODUSEMAINCAMERA_OFFSET UNITYSDK_OFFSET(0xBEA5CF0)
#define SUBEMITTERTEST_STOPANDCLEAR_OFFSET UNITYSDK_OFFSET(0xBEA4AA0)
#define SUBEMITTERTEST_STOP_OFFSET UNITYSDK_OFFSET(0xBEA5430)
#define SUBEMITTERTEST__CTOR_OFFSET UNITYSDK_OFFSET(0xBEA58B0)

inline static constexpr unsigned int SubEmitterTest_TypeDefinitionIndex = 11040;

class SubEmitterTest : public ::UnityEngine::MonoBehaviour
{
public:
	::System::Int32 emitCount; // 0x20
	::UnityEngine::Vector3 randomAreaMin; // 0x24
	::UnityEngine::Vector3 randomAreaMax; // 0x30
	::System::UInt32 controlledParticleId; // 0x3C
	::UnityEngine::Vector3 lodCustomPosition; // 0x40
	::System::Boolean useSelfPositionAsLodCenter; // 0x4C
	::System::Byte _padding0[0x3];
	::System::Collections::Generic::List_1<::System::UInt32>* controlledIds; // 0x50

	::System::Void _ctor()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + SUBEMITTERTEST__CTOR_OFFSET))(this);
	}

	::UnityEngine::Vector3 RandomPosition()
	{
		return ((::UnityEngine::Vector3(*)(::PVOID))((::PBYTE)hIl2Cpp + SUBEMITTERTEST_RANDOMPOSITION_OFFSET))(this);
	}

	::System::Void StopAndClear()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + SUBEMITTERTEST_STOPANDCLEAR_OFFSET))(this);
	}

	::System::Void Play()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + SUBEMITTERTEST_PLAY_OFFSET))(this);
	}

	::System::Void KillControlledParticleWithChildren()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + SUBEMITTERTEST_KILLCONTROLLEDPARTICLEWITHCHILDREN_OFFSET))(this);
	}

	::System::Void Clear()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + SUBEMITTERTEST_CLEAR_OFFSET))(this);
	}

	::System::Void SetLodCustomPosition()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + SUBEMITTERTEST_SETLODCUSTOMPOSITION_OFFSET))(this);
	}

	::System::Void Stop()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + SUBEMITTERTEST_STOP_OFFSET))(this);
	}

	::System::Void EmitParticle()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + SUBEMITTERTEST_EMITPARTICLE_OFFSET))(this);
	}

	::System::Void EmitParticles()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + SUBEMITTERTEST_EMITPARTICLES_OFFSET))(this);
	}

	::System::Void SetLodUseMainCamera()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + SUBEMITTERTEST_SETLODUSEMAINCAMERA_OFFSET))(this);
	}
};
