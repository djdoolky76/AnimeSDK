#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/miHoYo/HYG/AI/BT/ActionNode.h"
#include "unitysdk/miHoYo/HYG/GameplayTags/GameplayTag.h"
#include "unitysdk/miHoYo/HYG/ATL/ATLEndInfo.h"

namespace System { class String; }
namespace miHoYo::HYG::DataSharing { template <typename T> class IConfigVar_1; }

#define MIHOYO_HYG_AI_BT_DOPLAYATLTASKNODE_FINALIZE_OFFSET UNITYSDK_OFFSET(0xD2FAA10)
#define MIHOYO_HYG_AI_BT_DOPLAYATLTASKNODE_GUIDRECEIVER_OFFSET UNITYSDK_OFFSET(0xD2FA6C0)
#define MIHOYO_HYG_AI_BT_DOPLAYATLTASKNODE_INITIALIZE_OFFSET UNITYSDK_OFFSET(0xD2FA3F0)
#define MIHOYO_HYG_AI_BT_DOPLAYATLTASKNODE_ISLOOPING_OFFSET UNITYSDK_OFFSET(0xD2FA170)
#define MIHOYO_HYG_AI_BT_DOPLAYATLTASKNODE_JUMPTOEND_OFFSET UNITYSDK_OFFSET(0xD2FA2A0)
#define MIHOYO_HYG_AI_BT_DOPLAYATLTASKNODE_ONATLEND_OFFSET UNITYSDK_OFFSET(0xD2FA860)
#define MIHOYO_HYG_AI_BT_DOPLAYATLTASKNODE_ONDRAWGIZMOSSELECTED_OFFSET UNITYSDK_OFFSET(0xD2FA960)
#define MIHOYO_HYG_AI_BT_DOPLAYATLTASKNODE_PLAY_OFFSET UNITYSDK_OFFSET(0xD2FA4A0)
#define MIHOYO_HYG_AI_BT_DOPLAYATLTASKNODE_TICK_OFFSET UNITYSDK_OFFSET(0xD2FA060)
#define MIHOYO_HYG_AI_BT_DOPLAYATLTASKNODE__CTOR_OFFSET UNITYSDK_OFFSET(0xD2FA3A0)
#define MIHOYO_HYG_AI_BT_DOPLAYATLTASKNODE___IFIXBASEPROXY_INITIALIZE_OFFSET UNITYSDK_OFFSET(0xD2FA950)
#define MIHOYO_HYG_AI_BT_DOPLAYATLTASKNODE___IFIXBASEPROXY_ONDRAWGIZMOSSELECTED_OFFSET UNITYSDK_OFFSET(0xD2FAA00)
#define MIHOYO_HYG_AI_BT_DOPLAYATLTASKNODE___IFIXBASEPROXY_TICK_OFFSET UNITYSDK_OFFSET(0xD2FA6B0)

namespace miHoYo::HYG::AI::BT
{
	inline static constexpr unsigned int DoPlayATLTaskNode_TypeDefinitionIndex = 18012;

	class DoPlayATLTaskNode : public ::miHoYo::HYG::AI::BT::ActionNode
	{
	public:
		::miHoYo::HYG::DataSharing::IConfigVar_1<::System::String*>* _atlName; // 0x58
		::miHoYo::HYG::DataSharing::IConfigVar_1<::System::Single>* _loopDurationVar; // 0x60
		::miHoYo::HYG::DataSharing::IConfigVar_1<::System::UInt32>* _tagIdVar; // 0x68
		::System::Single _playTimeCnt; // 0x70
		::System::Single _loopDuration; // 0x74
		::System::UInt64 _atlGuid; // 0x78
		::System::Boolean _isListening; // 0x80
		::System::Boolean _isPlaying; // 0x81
		::System::Boolean _isExiting; // 0x82
		::System::Byte _padding0[0x1];
		::miHoYo::HYG::GameplayTags::GameplayTag _tag; // 0x84

		::System::Void _ctor(::System::Int32 A49D34EC4D431153, ::miHoYo::HYG::DataSharing::IConfigVar_1<::System::String*>* F061CD545F8D97CC, ::miHoYo::HYG::DataSharing::IConfigVar_1<::System::UInt32>* FB421A126CA35979, ::miHoYo::HYG::DataSharing::IConfigVar_1<::System::Single>* BF93901DF336261E)
		{
			return ((::System::Void(*)(::PVOID, ::System::Int32, ::miHoYo::HYG::DataSharing::IConfigVar_1<::System::String*>*, ::miHoYo::HYG::DataSharing::IConfigVar_1<::System::UInt32>*, ::miHoYo::HYG::DataSharing::IConfigVar_1<::System::Single>*))((::PBYTE)hIl2Cpp + MIHOYO_HYG_AI_BT_DOPLAYATLTASKNODE__CTOR_OFFSET))(this, A49D34EC4D431153, F061CD545F8D97CC, FB421A126CA35979, BF93901DF336261E);
		}

		::System::Void Tick(::System::Single E137857F053F828C)
		{
			return ((::System::Void(*)(::PVOID, ::System::Single))((::PBYTE)hIl2Cpp + MIHOYO_HYG_AI_BT_DOPLAYATLTASKNODE_TICK_OFFSET))(this, E137857F053F828C);
		}

		::System::Void JumpToEnd()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_AI_BT_DOPLAYATLTASKNODE_JUMPTOEND_OFFSET))(this);
		}

		::System::Void Initialize()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_AI_BT_DOPLAYATLTASKNODE_INITIALIZE_OFFSET))(this);
		}

		::System::Void __iFixBaseProxy_Tick(::System::Single BB578268137759BE)
		{
			return ((::System::Void(*)(::PVOID, ::System::Single))((::PBYTE)hIl2Cpp + MIHOYO_HYG_AI_BT_DOPLAYATLTASKNODE___IFIXBASEPROXY_TICK_OFFSET))(this, BB578268137759BE);
		}

		::System::Boolean IsLooping()
		{
			return ((::System::Boolean(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_AI_BT_DOPLAYATLTASKNODE_ISLOOPING_OFFSET))(this);
		}

		::System::Void GuidReceiver(::System::UInt64 FACD45542242DFC4)
		{
			return ((::System::Void(*)(::PVOID, ::System::UInt64))((::PBYTE)hIl2Cpp + MIHOYO_HYG_AI_BT_DOPLAYATLTASKNODE_GUIDRECEIVER_OFFSET))(this, FACD45542242DFC4);
		}

		::System::Void OnATLEnd(::miHoYo::HYG::ATL::ATLEndInfo B3024CD6CFE45067)
		{
			return ((::System::Void(*)(::PVOID, ::miHoYo::HYG::ATL::ATLEndInfo))((::PBYTE)hIl2Cpp + MIHOYO_HYG_AI_BT_DOPLAYATLTASKNODE_ONATLEND_OFFSET))(this, B3024CD6CFE45067);
		}

		::System::Void Play()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_AI_BT_DOPLAYATLTASKNODE_PLAY_OFFSET))(this);
		}

		::System::Void __iFixBaseProxy_Initialize()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_AI_BT_DOPLAYATLTASKNODE___IFIXBASEPROXY_INITIALIZE_OFFSET))(this);
		}

		::System::Void OnDrawGizmosSelected()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_AI_BT_DOPLAYATLTASKNODE_ONDRAWGIZMOSSELECTED_OFFSET))(this);
		}

		::System::Void __iFixBaseProxy_OnDrawGizmosSelected()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_AI_BT_DOPLAYATLTASKNODE___IFIXBASEPROXY_ONDRAWGIZMOSSELECTED_OFFSET))(this);
		}

		::System::Void Finalize()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_AI_BT_DOPLAYATLTASKNODE_FINALIZE_OFFSET))(this);
		}
	};
}
