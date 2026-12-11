#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/UnityEngine/MonoBehaviour.h"

class LipSteamHttpMode_npcConfig;
namespace System { class Object; }
namespace System { class String; }
namespace System::Collections { class IEnumerator; }
namespace System::Collections::Generic { template <typename T> class IList_1; }
namespace System::Collections::Generic { template <typename T> class List_1; }
template <typename T> class A6C8DFCEAF1850E8;

#define LIPSTEAMHTTPMODE_GETNPCNAME_OFFSET UNITYSDK_OFFSET(0xC3FEAF0)
#define LIPSTEAMHTTPMODE_GET_CURNPC_OFFSET UNITYSDK_OFFSET(0xC3FEE40)
#define LIPSTEAMHTTPMODE_ONAUDIOREADSELF_OFFSET UNITYSDK_OFFSET(0xC3FEEC0)
#define LIPSTEAMHTTPMODE_ONAUDIOSETPOSITION_OFFSET UNITYSDK_OFFSET(0xC3FFC80)
#define LIPSTEAMHTTPMODE_ONNPCCHANGE_OFFSET UNITYSDK_OFFSET(0xC3FE920)
#define LIPSTEAMHTTPMODE_SENDMSG_OFFSET UNITYSDK_OFFSET(0xC3FED30)
#define LIPSTEAMHTTPMODE_START_OFFSET UNITYSDK_OFFSET(0xC3FEFF0)
#define LIPSTEAMHTTPMODE_TESTSENDMSG_OFFSET UNITYSDK_OFFSET(0xC3FFBB0)
#define LIPSTEAMHTTPMODE_UPDATE_OFFSET UNITYSDK_OFFSET(0xC3FF6E0)
#define LIPSTEAMHTTPMODE__CTOR_OFFSET UNITYSDK_OFFSET(0xC3FF2E0)

inline static constexpr unsigned int LipSteamHttpMode_TypeDefinitionIndex = 12782;

class LipSteamHttpMode : public ::UnityEngine::MonoBehaviour
{
public:
	::System::Int32 curNpcIndex; // 0x20
	::System::Int32 preNpc; // 0x24
	::System::Collections::Generic::List_1<::System::Object*>* NpcConfigs; // 0x28
	::System::String* message; // 0x30
	::System::String* emotion; // 0x38
	::System::Collections::Generic::List_1<::System::String*>* emotions; // 0x40
	::Il2CppArray<::System::Single>* sampleDatas; // 0x48
	::System::Int32 position; // 0x50
	::System::Byte _padding0[0x4];
	::System::Collections::Generic::List_1<::System::Collections::Generic::IList_1<::System::Single>*>* faceFrame; // 0x58
	::System::Single clipLength; // 0x60
	::System::Single beginTime; // 0x64
	::System::Boolean isPlaying; // 0x68
	::System::Byte _padding1[0x3];
	::System::Single frameTime; // 0x6C
	::System::Int32 _updateInterval; // 0x70
	::System::Int32 _frameCounter; // 0x74

	::System::Void _ctor()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + LIPSTEAMHTTPMODE__CTOR_OFFSET))(this);
	}

	::System::Void OnNpcChange()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + LIPSTEAMHTTPMODE_ONNPCCHANGE_OFFSET))(this);
	}

	::System::Collections::Generic::List_1<::A6C8DFCEAF1850E8<::System::Int32>*>* GetNPCName()
	{
		return ((::System::Collections::Generic::List_1<::A6C8DFCEAF1850E8<::System::Int32>*>*(*)(::PVOID))((::PBYTE)hIl2Cpp + LIPSTEAMHTTPMODE_GETNPCNAME_OFFSET))(this);
	}

	::System::Collections::IEnumerator* SendMsg(::System::String* A2844BA7B3ADC246, ::System::String* A35494E605378C00)
	{
		return ((::System::Collections::IEnumerator*(*)(::PVOID, ::System::String*, ::System::String*))((::PBYTE)hIl2Cpp + LIPSTEAMHTTPMODE_SENDMSG_OFFSET))(this, A2844BA7B3ADC246, A35494E605378C00);
	}

	::LipSteamHttpMode_npcConfig* get_curNPC()
	{
		return ((::LipSteamHttpMode_npcConfig*(*)(::PVOID))((::PBYTE)hIl2Cpp + LIPSTEAMHTTPMODE_GET_CURNPC_OFFSET))(this);
	}

	::System::Void OnAudioReadSelf(::Il2CppArray<::System::Single>* AB86B43DFE29D347)
	{
		return ((::System::Void(*)(::PVOID, ::Il2CppArray<::System::Single>*))((::PBYTE)hIl2Cpp + LIPSTEAMHTTPMODE_ONAUDIOREADSELF_OFFSET))(this, AB86B43DFE29D347);
	}

	::System::Void Start()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + LIPSTEAMHTTPMODE_START_OFFSET))(this);
	}

	::System::Void Update()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + LIPSTEAMHTTPMODE_UPDATE_OFFSET))(this);
	}

	::System::Void TestSendMsg()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + LIPSTEAMHTTPMODE_TESTSENDMSG_OFFSET))(this);
	}

	::System::Void OnAudioSetPosition(::System::Int32 E344739F61CE9B5B)
	{
		return ((::System::Void(*)(::PVOID, ::System::Int32))((::PBYTE)hIl2Cpp + LIPSTEAMHTTPMODE_ONAUDIOSETPOSITION_OFFSET))(this, E344739F61CE9B5B);
	}
};
