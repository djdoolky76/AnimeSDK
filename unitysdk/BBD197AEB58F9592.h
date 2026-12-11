#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/System/Object.h"

namespace HYGProtoTool::Condition { class ConditionTreeNode; }
namespace HYGProtoTool::Condition { class DetailCondition; }
namespace Proto { class Condition; }
namespace Proto { class ConditionTreeNode; }
namespace System { class String; }
namespace System { template <typename T1, typename T2> class Action_2; }
namespace System { template <typename T> class Action_1; }
namespace System::Collections::Generic { template <typename T> class List_1; }
namespace miHoYo::HYG { class ConditionConsumeItem; }

#define BBD197AEB58F9592_A83EDFC380BD6D18_OFFSET UNITYSDK_OFFSET(0xD37A080)
#define BBD197AEB58F9592_A84F01DA07547895_1_OFFSET UNITYSDK_OFFSET(0xD379BA0)
#define BBD197AEB58F9592_A84F01DA07547895_OFFSET UNITYSDK_OFFSET(0xD379820)
#define BBD197AEB58F9592_B143616AA8112704_OFFSET UNITYSDK_OFFSET(0xD3789F0)
#define BBD197AEB58F9592_B39CFB87C5FE4D06_OFFSET UNITYSDK_OFFSET(0xD37A680)
#define BBD197AEB58F9592_B3E51ECF7048B505_OFFSET UNITYSDK_OFFSET(0xD37A9D0)
#define BBD197AEB58F9592_B51D866F36FD098A_OFFSET UNITYSDK_OFFSET(0xD37AE10)
#define BBD197AEB58F9592_E41F5C4F30AFDEA9_OFFSET UNITYSDK_OFFSET(0xD378FE0)
#define BBD197AEB58F9592_E8917ED1DA2E8808_OFFSET UNITYSDK_OFFSET(0xD379570)

inline static constexpr unsigned int BBD197AEB58F9592_TypeDefinitionIndex = 18214;

class BBD197AEB58F9592 : public ::System::Object
{
public:
	static ::System::Collections::Generic::List_1<::miHoYo::HYG::ConditionConsumeItem*>* B143616AA8112704(::HYGProtoTool::Condition::ConditionTreeNode* A6621F4F7CDB2620, ::Proto::ConditionTreeNode* AFDB37871CED39E1)
	{
		return ((::System::Collections::Generic::List_1<::miHoYo::HYG::ConditionConsumeItem*>*(*)(::HYGProtoTool::Condition::ConditionTreeNode*, ::Proto::ConditionTreeNode*))((::PBYTE)hIl2Cpp + BBD197AEB58F9592_B143616AA8112704_OFFSET))(A6621F4F7CDB2620, AFDB37871CED39E1);
	}

	static ::HYGProtoTool::Condition::ConditionTreeNode* E8917ED1DA2E8808(::System::String* E2F6AC8775309C6E)
	{
		return ((::HYGProtoTool::Condition::ConditionTreeNode*(*)(::System::String*))((::PBYTE)hIl2Cpp + BBD197AEB58F9592_E8917ED1DA2E8808_OFFSET))(E2F6AC8775309C6E);
	}

	static ::miHoYo::HYG::ConditionConsumeItem* E41F5C4F30AFDEA9(::HYGProtoTool::Condition::DetailCondition* A6621F4F7CDB2620, ::Proto::Condition* AFDB37871CED39E1)
	{
		return ((::miHoYo::HYG::ConditionConsumeItem*(*)(::HYGProtoTool::Condition::DetailCondition*, ::Proto::Condition*))((::PBYTE)hIl2Cpp + BBD197AEB58F9592_E41F5C4F30AFDEA9_OFFSET))(A6621F4F7CDB2620, AFDB37871CED39E1);
	}

	static ::System::Void A84F01DA07547895(::Proto::ConditionTreeNode* AFDB37871CED39E1, ::System::Action_1<::Proto::Condition*>* BD713F337BE6FEE4)
	{
		return ((::System::Void(*)(::Proto::ConditionTreeNode*, ::System::Action_1<::Proto::Condition*>*))((::PBYTE)hIl2Cpp + BBD197AEB58F9592_A84F01DA07547895_OFFSET))(AFDB37871CED39E1, BD713F337BE6FEE4);
	}

	static ::System::Void A84F01DA07547895_1(::HYGProtoTool::Condition::ConditionTreeNode* A6621F4F7CDB2620, ::Proto::ConditionTreeNode* AFDB37871CED39E1, ::System::Action_2<::HYGProtoTool::Condition::DetailCondition*, ::Proto::Condition*>* BD713F337BE6FEE4)
	{
		return ((::System::Void(*)(::HYGProtoTool::Condition::ConditionTreeNode*, ::Proto::ConditionTreeNode*, ::System::Action_2<::HYGProtoTool::Condition::DetailCondition*, ::Proto::Condition*>*))((::PBYTE)hIl2Cpp + BBD197AEB58F9592_A84F01DA07547895_1_OFFSET))(A6621F4F7CDB2620, AFDB37871CED39E1, BD713F337BE6FEE4);
	}

	static ::System::Collections::Generic::List_1<::miHoYo::HYG::ConditionConsumeItem*>* A83EDFC380BD6D18(::HYGProtoTool::Condition::ConditionTreeNode* A6621F4F7CDB2620, ::Proto::ConditionTreeNode* AFDB37871CED39E1)
	{
		return ((::System::Collections::Generic::List_1<::miHoYo::HYG::ConditionConsumeItem*>*(*)(::HYGProtoTool::Condition::ConditionTreeNode*, ::Proto::ConditionTreeNode*))((::PBYTE)hIl2Cpp + BBD197AEB58F9592_A83EDFC380BD6D18_OFFSET))(A6621F4F7CDB2620, AFDB37871CED39E1);
	}

	static ::HYGProtoTool::Condition::DetailCondition* B3E51ECF7048B505(::System::String* E2F6AC8775309C6E)
	{
		return ((::HYGProtoTool::Condition::DetailCondition*(*)(::System::String*))((::PBYTE)hIl2Cpp + BBD197AEB58F9592_B3E51ECF7048B505_OFFSET))(E2F6AC8775309C6E);
	}

	static ::miHoYo::HYG::ConditionConsumeItem* B39CFB87C5FE4D06(::HYGProtoTool::Condition::DetailCondition* A6621F4F7CDB2620, ::Proto::Condition* AFDB37871CED39E1)
	{
		return ((::miHoYo::HYG::ConditionConsumeItem*(*)(::HYGProtoTool::Condition::DetailCondition*, ::Proto::Condition*))((::PBYTE)hIl2Cpp + BBD197AEB58F9592_B39CFB87C5FE4D06_OFFSET))(A6621F4F7CDB2620, AFDB37871CED39E1);
	}

	static ::System::Collections::Generic::List_1<::miHoYo::HYG::ConditionConsumeItem*>* B51D866F36FD098A(::HYGProtoTool::Condition::ConditionTreeNode* A6621F4F7CDB2620, ::Proto::ConditionTreeNode* AFDB37871CED39E1)
	{
		return ((::System::Collections::Generic::List_1<::miHoYo::HYG::ConditionConsumeItem*>*(*)(::HYGProtoTool::Condition::ConditionTreeNode*, ::Proto::ConditionTreeNode*))((::PBYTE)hIl2Cpp + BBD197AEB58F9592_B51D866F36FD098A_OFFSET))(A6621F4F7CDB2620, AFDB37871CED39E1);
	}
};
