#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/System/Object.h"
#include "unitysdk/miHoYo/HYG/Entities/Entity.h"
#include "unitysdk/miHoYo/HYG/RepSerializeDeltaContext.h"

namespace System::Collections::Generic { template <typename T> class List_1; }
namespace miHoYo::HYG { class RepSerializeContext; }
namespace miHoYo::HYG::AI::BT { class BeTreeNodeLineRepData; }
namespace miHoYo::HYG::Entities { class BehaviourTreeTask; }
namespace miHoYo::HYG::Entities { class LCBehaviourTree; }

#define MIHOYO_HYG_AI_BT_BETREETASKREPDATA_ADDSUBLINE_OFFSET UNITYSDK_OFFSET(0x8C28850)
#define MIHOYO_HYG_AI_BT_BETREETASKREPDATA_CLEAR_OFFSET UNITYSDK_OFFSET(0x8C28720)
#define MIHOYO_HYG_AI_BT_BETREETASKREPDATA_DESERIALIZE_OFFSET UNITYSDK_OFFSET(0x8C27E10)
#define MIHOYO_HYG_AI_BT_BETREETASKREPDATA_GENDELTA_OFFSET UNITYSDK_OFFSET(0x8C27110)
#define MIHOYO_HYG_AI_BT_BETREETASKREPDATA_GETLINEDATA_OFFSET UNITYSDK_OFFSET(0x8C28350)
#define MIHOYO_HYG_AI_BT_BETREETASKREPDATA_MERGEDELTA_OFFSET UNITYSDK_OFFSET(0x8C28AD0)
#define MIHOYO_HYG_AI_BT_BETREETASKREPDATA_READFROMTREE_OFFSET UNITYSDK_OFFSET(0x8C28480)
#define MIHOYO_HYG_AI_BT_BETREETASKREPDATA_RECOVER_OFFSET UNITYSDK_OFFSET(0x8C29450)
#define MIHOYO_HYG_AI_BT_BETREETASKREPDATA_SERIALIZE_OFFSET UNITYSDK_OFFSET(0x8C28080)
#define MIHOYO_HYG_AI_BT_BETREETASKREPDATA__CCTOR_OFFSET UNITYSDK_OFFSET(0x8C29990)
#define MIHOYO_HYG_AI_BT_BETREETASKREPDATA__CTOR_OFFSET UNITYSDK_OFFSET(0x8C289A0)
#define MIHOYO_HYG_AI_BT_BETREETASKREPDATA___INITREPSERIALIZER_OFFSET UNITYSDK_OFFSET(0x8C29710)

namespace miHoYo::HYG::AI::BT
{
	inline static constexpr unsigned int BeTreeTaskRepData_TypeDefinitionIndex = 2071;

	class BeTreeTaskRepData : public ::System::Object
	{
	public:
		static ::System::Boolean* StaticGet___repRegistered()
		{
			return (::System::Boolean*)Il2CppClass::FromTypeDefinitionIndex(BeTreeTaskRepData_TypeDefinitionIndex)->GetStaticField(0x629C, 1);
		}
		::miHoYo::HYG::AI::BT::BeTreeNodeLineRepData* lineData; // 0x10
		::System::Collections::Generic::List_1<::miHoYo::HYG::AI::BT::BeTreeNodeLineRepData*>* subLines; // 0x18
		::System::Collections::Generic::List_1<::System::UInt32>* subgraphBbIds; // 0x20
		::System::Int32 hash; // 0x28
		::System::UInt32 bbId; // 0x2C

		::System::Void _ctor()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_AI_BT_BETREETASKREPDATA__CTOR_OFFSET))(this);
		}

		static ::System::Void _cctor()
		{
			return ((::System::Void(*)())((::PBYTE)hIl2Cpp + MIHOYO_HYG_AI_BT_BETREETASKREPDATA__CCTOR_OFFSET))();
		}

		::System::Boolean GenDelta(::miHoYo::HYG::RepSerializeDeltaContext F54CE100B945EAEA, ::System::Boolean E47D7FF7C3DAACC7)
		{
			return ((::System::Boolean(*)(::PVOID, ::miHoYo::HYG::RepSerializeDeltaContext, ::System::Boolean))((::PBYTE)hIl2Cpp + MIHOYO_HYG_AI_BT_BETREETASKREPDATA_GENDELTA_OFFSET))(this, F54CE100B945EAEA, E47D7FF7C3DAACC7);
		}

		::System::Void Deserialize(::miHoYo::HYG::RepSerializeContext* B3A520062982CAA4)
		{
			return ((::System::Void(*)(::PVOID, ::miHoYo::HYG::RepSerializeContext*))((::PBYTE)hIl2Cpp + MIHOYO_HYG_AI_BT_BETREETASKREPDATA_DESERIALIZE_OFFSET))(this, B3A520062982CAA4);
		}

		::System::Void Serialize(::miHoYo::HYG::RepSerializeContext* B3A520062982CAA4)
		{
			return ((::System::Void(*)(::PVOID, ::miHoYo::HYG::RepSerializeContext*))((::PBYTE)hIl2Cpp + MIHOYO_HYG_AI_BT_BETREETASKREPDATA_SERIALIZE_OFFSET))(this, B3A520062982CAA4);
		}

		::miHoYo::HYG::AI::BT::BeTreeNodeLineRepData* GetLineData(::System::Int32 B5727D60B8851801)
		{
			return ((::miHoYo::HYG::AI::BT::BeTreeNodeLineRepData*(*)(::PVOID, ::System::Int32))((::PBYTE)hIl2Cpp + MIHOYO_HYG_AI_BT_BETREETASKREPDATA_GETLINEDATA_OFFSET))(this, B5727D60B8851801);
		}

		::System::Void ReadFromTree(::miHoYo::HYG::Entities::BehaviourTreeTask* E97321418604C9E7)
		{
			return ((::System::Void(*)(::PVOID, ::miHoYo::HYG::Entities::BehaviourTreeTask*))((::PBYTE)hIl2Cpp + MIHOYO_HYG_AI_BT_BETREETASKREPDATA_READFROMTREE_OFFSET))(this, E97321418604C9E7);
		}

		::System::Int32 AddSubLine(::miHoYo::HYG::AI::BT::BeTreeNodeLineRepData* FE365B8C6E97B6BF)
		{
			return ((::System::Int32(*)(::PVOID, ::miHoYo::HYG::AI::BT::BeTreeNodeLineRepData*))((::PBYTE)hIl2Cpp + MIHOYO_HYG_AI_BT_BETREETASKREPDATA_ADDSUBLINE_OFFSET))(this, FE365B8C6E97B6BF);
		}

		::System::Void MergeDelta(::miHoYo::HYG::RepSerializeContext* B8025DF1FB0FB262)
		{
			return ((::System::Void(*)(::PVOID, ::miHoYo::HYG::RepSerializeContext*))((::PBYTE)hIl2Cpp + MIHOYO_HYG_AI_BT_BETREETASKREPDATA_MERGEDELTA_OFFSET))(this, B8025DF1FB0FB262);
		}

		::miHoYo::HYG::Entities::BehaviourTreeTask* Recover(::miHoYo::HYG::Entities::LCBehaviourTree* BDA44953B760D982, ::miHoYo::HYG::Entities::Entity EE32B1CCBFAD5A5B)
		{
			return ((::miHoYo::HYG::Entities::BehaviourTreeTask*(*)(::PVOID, ::miHoYo::HYG::Entities::LCBehaviourTree*, ::miHoYo::HYG::Entities::Entity))((::PBYTE)hIl2Cpp + MIHOYO_HYG_AI_BT_BETREETASKREPDATA_RECOVER_OFFSET))(this, BDA44953B760D982, EE32B1CCBFAD5A5B);
		}

		::System::Void Clear()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_AI_BT_BETREETASKREPDATA_CLEAR_OFFSET))(this);
		}

		static ::System::Boolean __InitRepSerializer()
		{
			return ((::System::Boolean(*)())((::PBYTE)hIl2Cpp + MIHOYO_HYG_AI_BT_BETREETASKREPDATA___INITREPSERIALIZER_OFFSET))();
		}
	};
}
