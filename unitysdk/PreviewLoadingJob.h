#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/PreviewLoadingStatus.h"
#include "unitysdk/System/Object.h"

namespace System { class String; }
namespace System { template <typename T> class Action_1; }
namespace UnityEngine { class GameObject; }

#define PREVIEWLOADINGJOB_CREATE_OFFSET UNITYSDK_OFFSET(0xA1648D0)
#define PREVIEWLOADINGJOB_DISCARD_OFFSET UNITYSDK_OFFSET(0xA164B20)
#define PREVIEWLOADINGJOB_LOAD_OFFSET UNITYSDK_OFFSET(0xA1649D0)
#define PREVIEWLOADINGJOB__CTOR_OFFSET UNITYSDK_OFFSET(0xA1648C0)
#define PREVIEWLOADINGJOB__LOAD_B__6_0_OFFSET UNITYSDK_OFFSET(0xA164BC0)

inline static constexpr unsigned int PreviewLoadingJob_TypeDefinitionIndex = 23963;

class PreviewLoadingJob : public ::System::Object
{
public:
	::System::String* assetPath; // 0x10
	::System::Action_1<::PreviewLoadingJob*>* OnLoaded; // 0x18
	::UnityEngine::GameObject* asset; // 0x20
	::PreviewLoadingStatus status; // 0x28
	::System::UInt32 handle; // 0x2C

	::System::Void _ctor()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + PREVIEWLOADINGJOB__CTOR_OFFSET))(this);
	}

	static ::PreviewLoadingJob* Create(::System::String* F3750C4E81B54C2E, ::System::Action_1<::PreviewLoadingJob*>* E0E017132A3AE99D)
	{
		return ((::PreviewLoadingJob*(*)(::System::String*, ::System::Action_1<::PreviewLoadingJob*>*))((::PBYTE)hIl2Cpp + PREVIEWLOADINGJOB_CREATE_OFFSET))(F3750C4E81B54C2E, E0E017132A3AE99D);
	}

	::System::Void Load()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + PREVIEWLOADINGJOB_LOAD_OFFSET))(this);
	}

	::System::Void Discard()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + PREVIEWLOADINGJOB_DISCARD_OFFSET))(this);
	}

	::System::Void _Load_b__6_0(::System::UInt64 A558629AC86B2EC8, ::System::Boolean F6CC9D0FD35D7C9E, ::System::UInt32 E60C781D5FF2FD9B, ::UnityEngine::GameObject* BBC8FC5B6B92A012)
	{
		return ((::System::Void(*)(::PVOID, ::System::UInt64, ::System::Boolean, ::System::UInt32, ::UnityEngine::GameObject*))((::PBYTE)hIl2Cpp + PREVIEWLOADINGJOB__LOAD_B__6_0_OFFSET))(this, A558629AC86B2EC8, F6CC9D0FD35D7C9E, E60C781D5FF2FD9B, BBC8FC5B6B92A012);
	}
};
