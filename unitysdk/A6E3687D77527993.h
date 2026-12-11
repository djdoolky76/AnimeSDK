#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/B9653C5DD89448EF.h"
#include "unitysdk/HYGProtoTool/Condition/ConditionFinishType.h"
#include "unitysdk/HYGProtoTool/Condition/DetailCondition_DetailOneofCase.h"
#include "unitysdk/miHoYo/HYG/ClientEventType.h"
#include "unitysdk/miHoYo/HYG/ConditionInfoType.h"
#include "unitysdk/miHoYo/HYG/ConditionModuleType.h"

class A86E16CEC5972C2F;
class B46F79FFC1484215;
namespace HYGProtoTool::Condition { class ConditionTreeNode; }
namespace HYGProtoTool::Condition { class DetailCondition; }
namespace Proto { class Condition; }
namespace Proto { class ConditionTreeNode; }
namespace System { class Object; }
namespace System { class String; }
namespace System { template <typename T1, typename T2> class Action_2; }
namespace System { template <typename T> class Action_1; }
namespace System::Collections::Generic { template <typename T1, typename T2> class Dictionary_2; }
namespace System::Collections::Generic { template <typename T> class HashSet_1; }
namespace System::Collections::Generic { template <typename T> class List_1; }
namespace miHoYo::HYG { class ConditionConsumeItem; }
namespace miHoYo::HYG { class EventCenter_CSCallLuaDataClass; }

#define A6E3687D77527993_A0BC354608958D2E_OFFSET UNITYSDK_OFFSET(0xB9B5460)
#define A6E3687D77527993_A231A7C610CF06AC_OFFSET UNITYSDK_OFFSET(0xB9B3480)
#define A6E3687D77527993_A3C8BEF60C23CE13_OFFSET UNITYSDK_OFFSET(0xB9B8620)
#define A6E3687D77527993_A4619D3874C27367_OFFSET UNITYSDK_OFFSET(0xB9B4F20)
#define A6E3687D77527993_A5F9F80098EDB23F_OFFSET UNITYSDK_OFFSET(0xB9B5110)
#define A6E3687D77527993_A79C3108F0F23834_OFFSET UNITYSDK_OFFSET(0xB9B3840)
#define A6E3687D77527993_A81396FA6DCC7CED_OFFSET UNITYSDK_OFFSET(0xB9B84D0)
#define A6E3687D77527993_A83EDFC380BD6D18_OFFSET UNITYSDK_OFFSET(0xB9B5800)
#define A6E3687D77527993_A84F01DA07547895_1_OFFSET UNITYSDK_OFFSET(0xB9B7E70)
#define A6E3687D77527993_A84F01DA07547895_OFFSET UNITYSDK_OFFSET(0xB9B58B0)
#define A6E3687D77527993_AAFEF4ECF9B7CF2C_OFFSET UNITYSDK_OFFSET(0xB9B68E0)
#define A6E3687D77527993_ABC924947E4D52F0_1_OFFSET UNITYSDK_OFFSET(0xB9B4500)
#define A6E3687D77527993_ABC924947E4D52F0_OFFSET UNITYSDK_OFFSET(0xB9B3EE0)
#define A6E3687D77527993_AF8DB655EE70B9AE_OFFSET UNITYSDK_OFFSET(0xB9B8080)
#define A6E3687D77527993_B143616AA8112704_OFFSET UNITYSDK_OFFSET(0xB9B6830)
#define A6E3687D77527993_B1F6F57F036AB514_OFFSET UNITYSDK_OFFSET(0xB9B72D0)
#define A6E3687D77527993_B340260D80AC508F_OFFSET UNITYSDK_OFFSET(0xB9B5E70)
#define A6E3687D77527993_B39CFB87C5FE4D06_OFFSET UNITYSDK_OFFSET(0xB9B2E40)
#define A6E3687D77527993_B3E51ECF7048B505_OFFSET UNITYSDK_OFFSET(0xB9B7D10)
#define A6E3687D77527993_B48E207B3A1721C0_OFFSET UNITYSDK_OFFSET(0xB9B2CC0)
#define A6E3687D77527993_B51D866F36FD098A_OFFSET UNITYSDK_OFFSET(0xB9B7DC0)
#define A6E3687D77527993_B5B3C9CB09CC02B1_1_OFFSET UNITYSDK_OFFSET(0xB9B6780)
#define A6E3687D77527993_B5B3C9CB09CC02B1_OFFSET UNITYSDK_OFFSET(0xB9B6620)
#define A6E3687D77527993_B7C0595871469E00_1_OFFSET UNITYSDK_OFFSET(0xB9B5C40)
#define A6E3687D77527993_B7C0595871469E00_OFFSET UNITYSDK_OFFSET(0xB9B5AE0)
#define A6E3687D77527993_B80C4EE363FA9B91_1_OFFSET UNITYSDK_OFFSET(0xB9B8700)
#define A6E3687D77527993_B80C4EE363FA9B91_OFFSET UNITYSDK_OFFSET(0xB9B7F20)
#define A6E3687D77527993_B9D6D5E584AC1CBC_OFFSET UNITYSDK_OFFSET(0xB9B3AF0)
#define A6E3687D77527993_BA342E9DFE38FE15_1_OFFSET UNITYSDK_OFFSET(0xB9B5D10)
#define A6E3687D77527993_BA342E9DFE38FE15_OFFSET UNITYSDK_OFFSET(0xB9B2C10)
#define A6E3687D77527993_BAE1089D26C8B730_1_OFFSET UNITYSDK_OFFSET(0xB9B74F0)
#define A6E3687D77527993_BAE1089D26C8B730_OFFSET UNITYSDK_OFFSET(0xB9B6070)
#define A6E3687D77527993_BB9EF5A0364409CB_OFFSET UNITYSDK_OFFSET(0xB9B5D00)
#define A6E3687D77527993_BC79FD2C08EF9AEB_OFFSET UNITYSDK_OFFSET(0xB9B3E20)
#define A6E3687D77527993_BF933262ABA7F1AF_OFFSET UNITYSDK_OFFSET(0xB9B2EF0)
#define A6E3687D77527993_E01ABC239F0E88C1_OFFSET UNITYSDK_OFFSET(0xB9B4890)
#define A6E3687D77527993_E3C15F61269C1EAF_OFFSET UNITYSDK_OFFSET(0xB9B3A50)
#define A6E3687D77527993_E41F5C4F30AFDEA9_OFFSET UNITYSDK_OFFSET(0xB9B7FD0)
#define A6E3687D77527993_E7BC52D0E4424985_OFFSET UNITYSDK_OFFSET(0xB9B50E0)
#define A6E3687D77527993_E8917ED1DA2E8808_OFFSET UNITYSDK_OFFSET(0xB9B39A0)
#define A6E3687D77527993_E95061E425113330_OFFSET UNITYSDK_OFFSET(0xB9B8580)
#define A6E3687D77527993_EA74B6126EC655DA_OFFSET UNITYSDK_OFFSET(0xB9B2FC0)
#define A6E3687D77527993_ED8D08BE8320235C_1_OFFSET UNITYSDK_OFFSET(0xB9B3790)
#define A6E3687D77527993_ED8D08BE8320235C_OFFSET UNITYSDK_OFFSET(0xB9B3630)
#define A6E3687D77527993_EE1C64C4D0F581F7_OFFSET UNITYSDK_OFFSET(0xB9B3BF0)
#define A6E3687D77527993_EE7CA635617DDD1B_OFFSET UNITYSDK_OFFSET(0xB9B3FB0)
#define A6E3687D77527993_F1088C16DF647325_1_OFFSET UNITYSDK_OFFSET(0xB9B5980)
#define A6E3687D77527993_F1088C16DF647325_OFFSET UNITYSDK_OFFSET(0xB9B3580)
#define A6E3687D77527993_F2C50CDCC4F7DA5B_OFFSET UNITYSDK_OFFSET(0xB9B7230)
#define A6E3687D77527993_F4F222F650C0652A_1_OFFSET UNITYSDK_OFFSET(0xB9B7BB0)
#define A6E3687D77527993_F4F222F650C0652A_OFFSET UNITYSDK_OFFSET(0xB9B6B10)
#define A6E3687D77527993_F86C5D467503C278_OFFSET UNITYSDK_OFFSET(0xB9B6BC0)
#define A6E3687D77527993_F8ABE1E802528078_OFFSET UNITYSDK_OFFSET(0xB9B5030)
#define A6E3687D77527993_F906439821350802_OFFSET UNITYSDK_OFFSET(0xB9B4940)
#define A6E3687D77527993_F9B43FB12BDA33F7_OFFSET UNITYSDK_OFFSET(0xB9B6EF0)
#define A6E3687D77527993_F9F7B2FD87445509_OFFSET UNITYSDK_OFFSET(0xB9B4C70)
#define A6E3687D77527993_FA7598F6D779BF1C_OFFSET UNITYSDK_OFFSET(0xB9B3570)
#define A6E3687D77527993_FB62B34589A8EB43_OFFSET UNITYSDK_OFFSET(0xB9B7B00)
#define A6E3687D77527993_FFAE3349D12520A5_OFFSET UNITYSDK_OFFSET(0xB9B86D0)
#define A6E3687D77527993__CTOR_OFFSET UNITYSDK_OFFSET(0xB9B5CF0)

inline static constexpr unsigned int A6E3687D77527993_TypeDefinitionIndex = 1045;

class A6E3687D77527993 : public ::B9653C5DD89448EF
{
public:
	::System::Collections::Generic::Dictionary_2<::miHoYo::HYG::ConditionInfoType, ::B46F79FFC1484215*>* B15AB613E67D184E; // 0x18
	::A86E16CEC5972C2F* B2D68C293358259C; // 0x20

	::System::Void _ctor()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + A6E3687D77527993__CTOR_OFFSET))(this);
	}

	::System::Boolean BA342E9DFE38FE15(::System::UInt32 E7485E8D131A97C7)
	{
		return ((::System::Boolean(*)(::PVOID, ::System::UInt32))((::PBYTE)hIl2Cpp + A6E3687D77527993_BA342E9DFE38FE15_OFFSET))(this, E7485E8D131A97C7);
	}

	::System::Boolean B48E207B3A1721C0(::System::UInt64 FACD45542242DFC4)
	{
		return ((::System::Boolean(*)(::PVOID, ::System::UInt64))((::PBYTE)hIl2Cpp + A6E3687D77527993_B48E207B3A1721C0_OFFSET))(this, FACD45542242DFC4);
	}

	::miHoYo::HYG::ConditionConsumeItem* B39CFB87C5FE4D06(::HYGProtoTool::Condition::DetailCondition* A6621F4F7CDB2620, ::Proto::Condition* AFDB37871CED39E1)
	{
		return ((::miHoYo::HYG::ConditionConsumeItem*(*)(::PVOID, ::HYGProtoTool::Condition::DetailCondition*, ::Proto::Condition*))((::PBYTE)hIl2Cpp + A6E3687D77527993_B39CFB87C5FE4D06_OFFSET))(this, A6621F4F7CDB2620, AFDB37871CED39E1);
	}

	::System::Void BF933262ABA7F1AF(::System::UInt64 FACD45542242DFC4)
	{
		return ((::System::Void(*)(::PVOID, ::System::UInt64))((::PBYTE)hIl2Cpp + A6E3687D77527993_BF933262ABA7F1AF_OFFSET))(this, FACD45542242DFC4);
	}

	::System::Boolean A231A7C610CF06AC(::miHoYo::HYG::ClientEventType ED882E57B79143AB)
	{
		return ((::System::Boolean(*)(::PVOID, ::miHoYo::HYG::ClientEventType))((::PBYTE)hIl2Cpp + A6E3687D77527993_A231A7C610CF06AC_OFFSET))(this, ED882E57B79143AB);
	}

	::System::Void FA7598F6D779BF1C()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + A6E3687D77527993_FA7598F6D779BF1C_OFFSET))(this);
	}

	::System::Boolean F1088C16DF647325(::HYGProtoTool::Condition::ConditionFinishType FB8DE5CB89BC8E69)
	{
		return ((::System::Boolean(*)(::PVOID, ::HYGProtoTool::Condition::ConditionFinishType))((::PBYTE)hIl2Cpp + A6E3687D77527993_F1088C16DF647325_OFFSET))(this, FB8DE5CB89BC8E69);
	}

	::System::Boolean ED8D08BE8320235C(::HYGProtoTool::Condition::ConditionFinishType FB8DE5CB89BC8E69)
	{
		return ((::System::Boolean(*)(::PVOID, ::HYGProtoTool::Condition::ConditionFinishType))((::PBYTE)hIl2Cpp + A6E3687D77527993_ED8D08BE8320235C_OFFSET))(this, FB8DE5CB89BC8E69);
	}

	::System::Object* A79C3108F0F23834(::System::String* E2F6AC8775309C6E)
	{
		return ((::System::Object*(*)(::PVOID, ::System::String*))((::PBYTE)hIl2Cpp + A6E3687D77527993_A79C3108F0F23834_OFFSET))(this, E2F6AC8775309C6E);
	}

	::System::Void E3C15F61269C1EAF(::System::UInt64 FACD45542242DFC4)
	{
		return ((::System::Void(*)(::PVOID, ::System::UInt64))((::PBYTE)hIl2Cpp + A6E3687D77527993_E3C15F61269C1EAF_OFFSET))(this, FACD45542242DFC4);
	}

	::System::Void B9D6D5E584AC1CBC()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + A6E3687D77527993_B9D6D5E584AC1CBC_OFFSET))(this);
	}

	::System::Void BC79FD2C08EF9AEB()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + A6E3687D77527993_BC79FD2C08EF9AEB_OFFSET))(this);
	}

	::System::Boolean ABC924947E4D52F0(::Proto::ConditionTreeNode* BC540AF61DCC47B7, ::System::UInt64 FACD45542242DFC4)
	{
		return ((::System::Boolean(*)(::PVOID, ::Proto::ConditionTreeNode*, ::System::UInt64))((::PBYTE)hIl2Cpp + A6E3687D77527993_ABC924947E4D52F0_OFFSET))(this, BC540AF61DCC47B7, FACD45542242DFC4);
	}

	::HYGProtoTool::Condition::ConditionTreeNode* E8917ED1DA2E8808(::System::String* E2F6AC8775309C6E)
	{
		return ((::HYGProtoTool::Condition::ConditionTreeNode*(*)(::PVOID, ::System::String*))((::PBYTE)hIl2Cpp + A6E3687D77527993_E8917ED1DA2E8808_OFFSET))(this, E2F6AC8775309C6E);
	}

	::System::Void E01ABC239F0E88C1()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + A6E3687D77527993_E01ABC239F0E88C1_OFFSET))(this);
	}

	::System::UInt64 A4619D3874C27367(::System::UInt32 F800D31CEDA323D4, ::System::Boolean E7401F70C6F74C2A)
	{
		return ((::System::UInt64(*)(::PVOID, ::System::UInt32, ::System::Boolean))((::PBYTE)hIl2Cpp + A6E3687D77527993_A4619D3874C27367_OFFSET))(this, F800D31CEDA323D4, E7401F70C6F74C2A);
	}

	::System::Boolean F8ABE1E802528078(::HYGProtoTool::Condition::ConditionFinishType FB8DE5CB89BC8E69)
	{
		return ((::System::Boolean(*)(::PVOID, ::HYGProtoTool::Condition::ConditionFinishType))((::PBYTE)hIl2Cpp + A6E3687D77527993_F8ABE1E802528078_OFFSET))(this, FB8DE5CB89BC8E69);
	}

	::System::Boolean E7BC52D0E4424985()
	{
		return ((::System::Boolean(*)(::PVOID))((::PBYTE)hIl2Cpp + A6E3687D77527993_E7BC52D0E4424985_OFFSET))(this);
	}

	::System::Void F9F7B2FD87445509()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + A6E3687D77527993_F9F7B2FD87445509_OFFSET))(this);
	}

	::System::Boolean ABC924947E4D52F0_1(::Proto::ConditionTreeNode* BC540AF61DCC47B7)
	{
		return ((::System::Boolean(*)(::PVOID, ::Proto::ConditionTreeNode*))((::PBYTE)hIl2Cpp + A6E3687D77527993_ABC924947E4D52F0_1_OFFSET))(this, BC540AF61DCC47B7);
	}

	::System::Void A5F9F80098EDB23F(::System::UInt64 FACD45542242DFC4)
	{
		return ((::System::Void(*)(::PVOID, ::System::UInt64))((::PBYTE)hIl2Cpp + A6E3687D77527993_A5F9F80098EDB23F_OFFSET))(this, FACD45542242DFC4);
	}

	::System::UInt64 A0BC354608958D2E(::miHoYo::HYG::ConditionModuleType AFF3DFF529E6FCD7, ::HYGProtoTool::Condition::DetailCondition* A6621F4F7CDB2620, ::Proto::Condition* AFDB37871CED39E1, ::System::Action_1<::System::UInt64>* FB2C57D0A9356617)
	{
		return ((::System::UInt64(*)(::PVOID, ::miHoYo::HYG::ConditionModuleType, ::HYGProtoTool::Condition::DetailCondition*, ::Proto::Condition*, ::System::Action_1<::System::UInt64>*))((::PBYTE)hIl2Cpp + A6E3687D77527993_A0BC354608958D2E_OFFSET))(this, AFF3DFF529E6FCD7, A6621F4F7CDB2620, AFDB37871CED39E1, FB2C57D0A9356617);
	}

	::System::Collections::Generic::List_1<::miHoYo::HYG::ConditionConsumeItem*>* A83EDFC380BD6D18(::HYGProtoTool::Condition::ConditionTreeNode* A6621F4F7CDB2620, ::Proto::ConditionTreeNode* AFDB37871CED39E1)
	{
		return ((::System::Collections::Generic::List_1<::miHoYo::HYG::ConditionConsumeItem*>*(*)(::PVOID, ::HYGProtoTool::Condition::ConditionTreeNode*, ::Proto::ConditionTreeNode*))((::PBYTE)hIl2Cpp + A6E3687D77527993_A83EDFC380BD6D18_OFFSET))(this, A6621F4F7CDB2620, AFDB37871CED39E1);
	}

	::System::Void A84F01DA07547895(::HYGProtoTool::Condition::ConditionTreeNode* A6621F4F7CDB2620, ::Proto::ConditionTreeNode* AFDB37871CED39E1, ::System::Action_2<::HYGProtoTool::Condition::DetailCondition*, ::Proto::Condition*>* BD713F337BE6FEE4)
	{
		return ((::System::Void(*)(::PVOID, ::HYGProtoTool::Condition::ConditionTreeNode*, ::Proto::ConditionTreeNode*, ::System::Action_2<::HYGProtoTool::Condition::DetailCondition*, ::Proto::Condition*>*))((::PBYTE)hIl2Cpp + A6E3687D77527993_A84F01DA07547895_OFFSET))(this, A6621F4F7CDB2620, AFDB37871CED39E1, BD713F337BE6FEE4);
	}

	::System::Void EA74B6126EC655DA(::System::UInt64 FACD45542242DFC4, ::System::Boolean AAE837A160259B1E)
	{
		return ((::System::Void(*)(::PVOID, ::System::UInt64, ::System::Boolean))((::PBYTE)hIl2Cpp + A6E3687D77527993_EA74B6126EC655DA_OFFSET))(this, FACD45542242DFC4, AAE837A160259B1E);
	}

	::System::Boolean F1088C16DF647325_1(::System::UInt32 E7485E8D131A97C7)
	{
		return ((::System::Boolean(*)(::PVOID, ::System::UInt32))((::PBYTE)hIl2Cpp + A6E3687D77527993_F1088C16DF647325_1_OFFSET))(this, E7485E8D131A97C7);
	}

	::System::Boolean B7C0595871469E00(::System::UInt32 E7485E8D131A97C7)
	{
		return ((::System::Boolean(*)(::PVOID, ::System::UInt32))((::PBYTE)hIl2Cpp + A6E3687D77527993_B7C0595871469E00_OFFSET))(this, E7485E8D131A97C7);
	}

	::System::Void F906439821350802()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + A6E3687D77527993_F906439821350802_OFFSET))(this);
	}

	::Proto::ConditionTreeNode* EE7CA635617DDD1B(::Proto::ConditionTreeNode* BC540AF61DCC47B7, ::System::UInt64 FACD45542242DFC4)
	{
		return ((::Proto::ConditionTreeNode*(*)(::PVOID, ::Proto::ConditionTreeNode*, ::System::UInt64))((::PBYTE)hIl2Cpp + A6E3687D77527993_EE7CA635617DDD1B_OFFSET))(this, BC540AF61DCC47B7, FACD45542242DFC4);
	}

	::System::Void BB9EF5A0364409CB()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + A6E3687D77527993_BB9EF5A0364409CB_OFFSET))(this);
	}

	::System::Boolean BA342E9DFE38FE15_1(::HYGProtoTool::Condition::ConditionFinishType FB8DE5CB89BC8E69)
	{
		return ((::System::Boolean(*)(::PVOID, ::HYGProtoTool::Condition::ConditionFinishType))((::PBYTE)hIl2Cpp + A6E3687D77527993_BA342E9DFE38FE15_1_OFFSET))(this, FB8DE5CB89BC8E69);
	}

	::miHoYo::HYG::EventCenter_CSCallLuaDataClass* B340260D80AC508F(::System::UInt64 FACD45542242DFC4)
	{
		return ((::miHoYo::HYG::EventCenter_CSCallLuaDataClass*(*)(::PVOID, ::System::UInt64))((::PBYTE)hIl2Cpp + A6E3687D77527993_B340260D80AC508F_OFFSET))(this, FACD45542242DFC4);
	}

	::System::Void BAE1089D26C8B730(::System::Collections::Generic::List_1<::System::UInt64>* F3E4189A456A87AD, ::miHoYo::HYG::ConditionModuleType AFF3DFF529E6FCD7, ::HYGProtoTool::Condition::ConditionTreeNode* FA9A1F863624553E, ::Proto::ConditionTreeNode* F00048543748321A, ::System::Action_1<::System::UInt64>* FB2C57D0A9356617)
	{
		return ((::System::Void(*)(::PVOID, ::System::Collections::Generic::List_1<::System::UInt64>*, ::miHoYo::HYG::ConditionModuleType, ::HYGProtoTool::Condition::ConditionTreeNode*, ::Proto::ConditionTreeNode*, ::System::Action_1<::System::UInt64>*))((::PBYTE)hIl2Cpp + A6E3687D77527993_BAE1089D26C8B730_OFFSET))(this, F3E4189A456A87AD, AFF3DFF529E6FCD7, FA9A1F863624553E, F00048543748321A, FB2C57D0A9356617);
	}

	::System::Boolean B5B3C9CB09CC02B1(::System::UInt32 E7485E8D131A97C7)
	{
		return ((::System::Boolean(*)(::PVOID, ::System::UInt32))((::PBYTE)hIl2Cpp + A6E3687D77527993_B5B3C9CB09CC02B1_OFFSET))(this, E7485E8D131A97C7);
	}

	::System::Collections::Generic::List_1<::miHoYo::HYG::ConditionConsumeItem*>* B143616AA8112704(::HYGProtoTool::Condition::ConditionTreeNode* A6621F4F7CDB2620, ::Proto::ConditionTreeNode* AFDB37871CED39E1)
	{
		return ((::System::Collections::Generic::List_1<::miHoYo::HYG::ConditionConsumeItem*>*(*)(::PVOID, ::HYGProtoTool::Condition::ConditionTreeNode*, ::Proto::ConditionTreeNode*))((::PBYTE)hIl2Cpp + A6E3687D77527993_B143616AA8112704_OFFSET))(this, A6621F4F7CDB2620, AFDB37871CED39E1);
	}

	::HYGProtoTool::Condition::DetailCondition* AAFEF4ECF9B7CF2C(::HYGProtoTool::Condition::ConditionTreeNode* BC540AF61DCC47B7, ::HYGProtoTool::Condition::DetailCondition_DetailOneofCase EE8516E5325A0F06)
	{
		return ((::HYGProtoTool::Condition::DetailCondition*(*)(::PVOID, ::HYGProtoTool::Condition::ConditionTreeNode*, ::HYGProtoTool::Condition::DetailCondition_DetailOneofCase))((::PBYTE)hIl2Cpp + A6E3687D77527993_AAFEF4ECF9B7CF2C_OFFSET))(this, BC540AF61DCC47B7, EE8516E5325A0F06);
	}

	::System::Boolean F4F222F650C0652A(::System::UInt32 FB8DE5CB89BC8E69)
	{
		return ((::System::Boolean(*)(::PVOID, ::System::UInt32))((::PBYTE)hIl2Cpp + A6E3687D77527993_F4F222F650C0652A_OFFSET))(this, FB8DE5CB89BC8E69);
	}

	::System::Void F86C5D467503C278()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + A6E3687D77527993_F86C5D467503C278_OFFSET))(this);
	}

	::System::Void F2C50CDCC4F7DA5B()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + A6E3687D77527993_F2C50CDCC4F7DA5B_OFFSET))(this);
	}

	::System::Collections::Generic::HashSet_1<::System::UInt64>* B1F6F57F036AB514(::Proto::ConditionTreeNode* F00048543748321A)
	{
		return ((::System::Collections::Generic::HashSet_1<::System::UInt64>*(*)(::PVOID, ::Proto::ConditionTreeNode*))((::PBYTE)hIl2Cpp + A6E3687D77527993_B1F6F57F036AB514_OFFSET))(this, F00048543748321A);
	}

	::System::Collections::Generic::HashSet_1<::System::UInt64>* BAE1089D26C8B730_1(::miHoYo::HYG::ConditionModuleType AFF3DFF529E6FCD7, ::HYGProtoTool::Condition::ConditionTreeNode* FA9A1F863624553E, ::Proto::ConditionTreeNode* F00048543748321A, ::System::Action_1<::System::UInt64>* FB2C57D0A9356617)
	{
		return ((::System::Collections::Generic::HashSet_1<::System::UInt64>*(*)(::PVOID, ::miHoYo::HYG::ConditionModuleType, ::HYGProtoTool::Condition::ConditionTreeNode*, ::Proto::ConditionTreeNode*, ::System::Action_1<::System::UInt64>*))((::PBYTE)hIl2Cpp + A6E3687D77527993_BAE1089D26C8B730_1_OFFSET))(this, AFF3DFF529E6FCD7, FA9A1F863624553E, F00048543748321A, FB2C57D0A9356617);
	}

	::System::Void F9B43FB12BDA33F7()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + A6E3687D77527993_F9B43FB12BDA33F7_OFFSET))(this);
	}

	::System::Void FB62B34589A8EB43()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + A6E3687D77527993_FB62B34589A8EB43_OFFSET))(this);
	}

	::System::Boolean F4F222F650C0652A_1(::HYGProtoTool::Condition::ConditionFinishType FB8DE5CB89BC8E69)
	{
		return ((::System::Boolean(*)(::PVOID, ::HYGProtoTool::Condition::ConditionFinishType))((::PBYTE)hIl2Cpp + A6E3687D77527993_F4F222F650C0652A_1_OFFSET))(this, FB8DE5CB89BC8E69);
	}

	::System::Boolean ED8D08BE8320235C_1(::System::UInt32 E7485E8D131A97C7)
	{
		return ((::System::Boolean(*)(::PVOID, ::System::UInt32))((::PBYTE)hIl2Cpp + A6E3687D77527993_ED8D08BE8320235C_1_OFFSET))(this, E7485E8D131A97C7);
	}

	::HYGProtoTool::Condition::DetailCondition* B3E51ECF7048B505(::System::String* E2F6AC8775309C6E)
	{
		return ((::HYGProtoTool::Condition::DetailCondition*(*)(::PVOID, ::System::String*))((::PBYTE)hIl2Cpp + A6E3687D77527993_B3E51ECF7048B505_OFFSET))(this, E2F6AC8775309C6E);
	}

	::System::Collections::Generic::List_1<::miHoYo::HYG::ConditionConsumeItem*>* B51D866F36FD098A(::HYGProtoTool::Condition::ConditionTreeNode* A6621F4F7CDB2620, ::Proto::ConditionTreeNode* AFDB37871CED39E1)
	{
		return ((::System::Collections::Generic::List_1<::miHoYo::HYG::ConditionConsumeItem*>*(*)(::PVOID, ::HYGProtoTool::Condition::ConditionTreeNode*, ::Proto::ConditionTreeNode*))((::PBYTE)hIl2Cpp + A6E3687D77527993_B51D866F36FD098A_OFFSET))(this, A6621F4F7CDB2620, AFDB37871CED39E1);
	}

	::System::Void A84F01DA07547895_1(::Proto::ConditionTreeNode* AFDB37871CED39E1, ::System::Action_1<::Proto::Condition*>* BD713F337BE6FEE4)
	{
		return ((::System::Void(*)(::PVOID, ::Proto::ConditionTreeNode*, ::System::Action_1<::Proto::Condition*>*))((::PBYTE)hIl2Cpp + A6E3687D77527993_A84F01DA07547895_1_OFFSET))(this, AFDB37871CED39E1, BD713F337BE6FEE4);
	}

	::System::Boolean B80C4EE363FA9B91(::HYGProtoTool::Condition::ConditionFinishType FB8DE5CB89BC8E69)
	{
		return ((::System::Boolean(*)(::PVOID, ::HYGProtoTool::Condition::ConditionFinishType))((::PBYTE)hIl2Cpp + A6E3687D77527993_B80C4EE363FA9B91_OFFSET))(this, FB8DE5CB89BC8E69);
	}

	::miHoYo::HYG::ConditionConsumeItem* E41F5C4F30AFDEA9(::HYGProtoTool::Condition::DetailCondition* A6621F4F7CDB2620, ::Proto::Condition* AFDB37871CED39E1)
	{
		return ((::miHoYo::HYG::ConditionConsumeItem*(*)(::PVOID, ::HYGProtoTool::Condition::DetailCondition*, ::Proto::Condition*))((::PBYTE)hIl2Cpp + A6E3687D77527993_E41F5C4F30AFDEA9_OFFSET))(this, A6621F4F7CDB2620, AFDB37871CED39E1);
	}

	::System::Boolean B5B3C9CB09CC02B1_1(::HYGProtoTool::Condition::ConditionFinishType FB8DE5CB89BC8E69)
	{
		return ((::System::Boolean(*)(::PVOID, ::HYGProtoTool::Condition::ConditionFinishType))((::PBYTE)hIl2Cpp + A6E3687D77527993_B5B3C9CB09CC02B1_1_OFFSET))(this, FB8DE5CB89BC8E69);
	}

	::System::Void AF8DB655EE70B9AE(::System::Collections::Generic::List_1<::System::UInt64>* A207886FE0B9BB23)
	{
		return ((::System::Void(*)(::PVOID, ::System::Collections::Generic::List_1<::System::UInt64>*))((::PBYTE)hIl2Cpp + A6E3687D77527993_AF8DB655EE70B9AE_OFFSET))(this, A207886FE0B9BB23);
	}

	::System::Boolean A81396FA6DCC7CED(::HYGProtoTool::Condition::ConditionFinishType FB8DE5CB89BC8E69)
	{
		return ((::System::Boolean(*)(::PVOID, ::HYGProtoTool::Condition::ConditionFinishType))((::PBYTE)hIl2Cpp + A6E3687D77527993_A81396FA6DCC7CED_OFFSET))(this, FB8DE5CB89BC8E69);
	}

	::System::Void E95061E425113330(::System::UInt64 FACD45542242DFC4)
	{
		return ((::System::Void(*)(::PVOID, ::System::UInt64))((::PBYTE)hIl2Cpp + A6E3687D77527993_E95061E425113330_OFFSET))(this, FACD45542242DFC4);
	}

	::System::Boolean A3C8BEF60C23CE13(::HYGProtoTool::Condition::ConditionFinishType FB8DE5CB89BC8E69)
	{
		return ((::System::Boolean(*)(::PVOID, ::HYGProtoTool::Condition::ConditionFinishType))((::PBYTE)hIl2Cpp + A6E3687D77527993_A3C8BEF60C23CE13_OFFSET))(this, FB8DE5CB89BC8E69);
	}

	::System::Void FFAE3349D12520A5(::System::Boolean E195662459BB85EA)
	{
		return ((::System::Void(*)(::PVOID, ::System::Boolean))((::PBYTE)hIl2Cpp + A6E3687D77527993_FFAE3349D12520A5_OFFSET))(this, E195662459BB85EA);
	}

	::System::Void EE1C64C4D0F581F7()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + A6E3687D77527993_EE1C64C4D0F581F7_OFFSET))(this);
	}

	::System::Boolean B80C4EE363FA9B91_1(::System::UInt32 E7485E8D131A97C7)
	{
		return ((::System::Boolean(*)(::PVOID, ::System::UInt32))((::PBYTE)hIl2Cpp + A6E3687D77527993_B80C4EE363FA9B91_1_OFFSET))(this, E7485E8D131A97C7);
	}

	::System::Boolean B7C0595871469E00_1(::HYGProtoTool::Condition::ConditionFinishType FB8DE5CB89BC8E69)
	{
		return ((::System::Boolean(*)(::PVOID, ::HYGProtoTool::Condition::ConditionFinishType))((::PBYTE)hIl2Cpp + A6E3687D77527993_B7C0595871469E00_1_OFFSET))(this, FB8DE5CB89BC8E69);
	}
};
