#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/System/Object.h"

class MonoAudioBinder;
namespace UnityEngine { class GameObject; }

#define MONOAUDIOBINDER_F47336D0558F27AF_A69E861C7E820C8F_OFFSET UNITYSDK_OFFSET(0xCCAAC40)
#define MONOAUDIOBINDER_F47336D0558F27AF_B689556A75396A0D_OFFSET UNITYSDK_OFFSET(0xCCAABE0)
#define MONOAUDIOBINDER_F47336D0558F27AF_F0C0A04FED063BD0_OFFSET UNITYSDK_OFFSET(0xCCAAC10)
#define MONOAUDIOBINDER_F47336D0558F27AF__CTOR_OFFSET UNITYSDK_OFFSET(0xCCAA520)

inline static constexpr unsigned int MonoAudioBinder_F47336D0558F27AF_TypeDefinitionIndex = 15921;

class MonoAudioBinder_F47336D0558F27AF : public ::System::Object
{
public:
	::MonoAudioBinder* BC616BB28EA26010; // 0x10
	::UnityEngine::GameObject* E6305A864FEE47A4; // 0x18

	::System::Void _ctor()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + MONOAUDIOBINDER_F47336D0558F27AF__CTOR_OFFSET))(this);
	}

	::System::Void B689556A75396A0D(::System::Int32 E195662459BB85EA)
	{
		return ((::System::Void(*)(::PVOID, ::System::Int32))((::PBYTE)hIl2Cpp + MONOAUDIOBINDER_F47336D0558F27AF_B689556A75396A0D_OFFSET))(this, E195662459BB85EA);
	}

	::System::Void F0C0A04FED063BD0()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + MONOAUDIOBINDER_F47336D0558F27AF_F0C0A04FED063BD0_OFFSET))(this);
	}

	::System::Void A69E861C7E820C8F(::System::Boolean E195662459BB85EA)
	{
		return ((::System::Void(*)(::PVOID, ::System::Boolean))((::PBYTE)hIl2Cpp + MONOAUDIOBINDER_F47336D0558F27AF_A69E861C7E820C8F_OFFSET))(this, E195662459BB85EA);
	}
};
