#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/System/Object.h"
#include "unitysdk/miHoYo/HYG/AI/BT/BehaviourTreeResult.h"
#include "unitysdk/miHoYo/HYG/RepSerializeDeltaContext.h"

class F007DC6D2BF25E2A;
namespace System::Collections::Generic { template <typename T> class List_1; }
namespace miHoYo::HYG { class RepSerializeContext; }
namespace miHoYo::HYG::AI::BT { class BeTreeNodeLine; }
namespace miHoYo::HYG::AI::BT { class BeTreeTaskRepData; }
namespace miHoYo::HYG::AI::BT { class BehaviourTree; }

#define MIHOYO_HYG_AI_BT_BETREENODELINEREPDATA_AFTERALLOCATE_OFFSET UNITYSDK_OFFSET(0x9AAB040)
#define MIHOYO_HYG_AI_BT_BETREENODELINEREPDATA_CLEAR_OFFSET UNITYSDK_OFFSET(0x9AAA600)
#define MIHOYO_HYG_AI_BT_BETREENODELINEREPDATA_DESERIALIZE_OFFSET UNITYSDK_OFFSET(0x9AAA3E0)
#define MIHOYO_HYG_AI_BT_BETREENODELINEREPDATA_GENDELTA_OFFSET UNITYSDK_OFFSET(0x9AAB830)
#define MIHOYO_HYG_AI_BT_BETREENODELINEREPDATA_MERGEDELTA_OFFSET UNITYSDK_OFFSET(0x9AA9D50)
#define MIHOYO_HYG_AI_BT_BETREENODELINEREPDATA_READFROMTREE_OFFSET UNITYSDK_OFFSET(0x9AAB1B0)
#define MIHOYO_HYG_AI_BT_BETREENODELINEREPDATA_SERIALIZE_OFFSET UNITYSDK_OFFSET(0x9AAC0C0)
#define MIHOYO_HYG_AI_BT_BETREENODELINEREPDATA_WRITETOTREE_OFFSET UNITYSDK_OFFSET(0x9AAA730)
#define MIHOYO_HYG_AI_BT_BETREENODELINEREPDATA__CCTOR_OFFSET UNITYSDK_OFFSET(0x9AAB020)
#define MIHOYO_HYG_AI_BT_BETREENODELINEREPDATA__CTOR_OFFSET UNITYSDK_OFFSET(0x9AAA6D0)
#define MIHOYO_HYG_AI_BT_BETREENODELINEREPDATA___INITREPSERIALIZER_OFFSET UNITYSDK_OFFSET(0x9AAAD90)

namespace miHoYo::HYG::AI::BT
{
	inline static constexpr unsigned int BeTreeNodeLineRepData_TypeDefinitionIndex = 2262;

	class BeTreeNodeLineRepData : public ::System::Object
	{
	public:
		static ::System::Boolean* StaticGet___repRegistered()
		{
			return (::System::Boolean*)Il2CppClass::FromTypeDefinitionIndex(BeTreeNodeLineRepData_TypeDefinitionIndex)->GetStaticField(0x69E0, 1);
		}
		::F007DC6D2BF25E2A* syncData; // 0x10
		::System::Collections::Generic::List_1<::System::Int32>* subLines; // 0x18
		::System::Int32 nodeIndex; // 0x20
		::miHoYo::HYG::AI::BT::BehaviourTreeResult state; // 0x24

		::System::Void _ctor()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_AI_BT_BETREENODELINEREPDATA__CTOR_OFFSET))(this);
		}

		static ::System::Void _cctor()
		{
			return ((::System::Void(*)())((::PBYTE)hIl2Cpp + MIHOYO_HYG_AI_BT_BETREENODELINEREPDATA__CCTOR_OFFSET))();
		}

		::System::Void MergeDelta(::miHoYo::HYG::RepSerializeContext* B8025DF1FB0FB262)
		{
			return ((::System::Void(*)(::PVOID, ::miHoYo::HYG::RepSerializeContext*))((::PBYTE)hIl2Cpp + MIHOYO_HYG_AI_BT_BETREENODELINEREPDATA_MERGEDELTA_OFFSET))(this, B8025DF1FB0FB262);
		}

		::System::Void Deserialize(::miHoYo::HYG::RepSerializeContext* B3A520062982CAA4)
		{
			return ((::System::Void(*)(::PVOID, ::miHoYo::HYG::RepSerializeContext*))((::PBYTE)hIl2Cpp + MIHOYO_HYG_AI_BT_BETREENODELINEREPDATA_DESERIALIZE_OFFSET))(this, B3A520062982CAA4);
		}

		::System::Void Clear()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_AI_BT_BETREENODELINEREPDATA_CLEAR_OFFSET))(this);
		}

		::System::Void WriteToTree(::miHoYo::HYG::AI::BT::BeTreeTaskRepData* FE951A84F17935F0, ::miHoYo::HYG::AI::BT::BeTreeNodeLine* FE365B8C6E97B6BF, ::miHoYo::HYG::AI::BT::BehaviourTree* E2119D4F273CB54E)
		{
			return ((::System::Void(*)(::PVOID, ::miHoYo::HYG::AI::BT::BeTreeTaskRepData*, ::miHoYo::HYG::AI::BT::BeTreeNodeLine*, ::miHoYo::HYG::AI::BT::BehaviourTree*))((::PBYTE)hIl2Cpp + MIHOYO_HYG_AI_BT_BETREENODELINEREPDATA_WRITETOTREE_OFFSET))(this, FE951A84F17935F0, FE365B8C6E97B6BF, E2119D4F273CB54E);
		}

		static ::System::Boolean __InitRepSerializer()
		{
			return ((::System::Boolean(*)())((::PBYTE)hIl2Cpp + MIHOYO_HYG_AI_BT_BETREENODELINEREPDATA___INITREPSERIALIZER_OFFSET))();
		}

		::System::Void AfterAllocate()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_AI_BT_BETREENODELINEREPDATA_AFTERALLOCATE_OFFSET))(this);
		}

		::System::Void ReadFromTree(::miHoYo::HYG::AI::BT::BeTreeTaskRepData* FE951A84F17935F0, ::miHoYo::HYG::AI::BT::BeTreeNodeLine* FE365B8C6E97B6BF, ::miHoYo::HYG::AI::BT::BehaviourTree* E2119D4F273CB54E)
		{
			return ((::System::Void(*)(::PVOID, ::miHoYo::HYG::AI::BT::BeTreeTaskRepData*, ::miHoYo::HYG::AI::BT::BeTreeNodeLine*, ::miHoYo::HYG::AI::BT::BehaviourTree*))((::PBYTE)hIl2Cpp + MIHOYO_HYG_AI_BT_BETREENODELINEREPDATA_READFROMTREE_OFFSET))(this, FE951A84F17935F0, FE365B8C6E97B6BF, E2119D4F273CB54E);
		}

		::System::Boolean GenDelta(::miHoYo::HYG::RepSerializeDeltaContext F54CE100B945EAEA, ::System::Boolean E47D7FF7C3DAACC7)
		{
			return ((::System::Boolean(*)(::PVOID, ::miHoYo::HYG::RepSerializeDeltaContext, ::System::Boolean))((::PBYTE)hIl2Cpp + MIHOYO_HYG_AI_BT_BETREENODELINEREPDATA_GENDELTA_OFFSET))(this, F54CE100B945EAEA, E47D7FF7C3DAACC7);
		}

		::System::Void Serialize(::miHoYo::HYG::RepSerializeContext* B3A520062982CAA4)
		{
			return ((::System::Void(*)(::PVOID, ::miHoYo::HYG::RepSerializeContext*))((::PBYTE)hIl2Cpp + MIHOYO_HYG_AI_BT_BETREENODELINEREPDATA_SERIALIZE_OFFSET))(this, B3A520062982CAA4);
		}
	};
}
