#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/miHoYo/HYG/DataSharing/BlackboardKey.h"
#include "unitysdk/miHoYo/HYG/GlobalManager.h"
#include "unitysdk/miHoYo/HYG/DataSharing/BlackboardSelectKey.h"
#include "unitysdk/miHoYo/HYG/Entities/Entity.h"

namespace System { class String; }
namespace System::Collections::Generic { template <typename T1, typename T2> class Dictionary_2; }
namespace System::Collections::Generic { template <typename T> class HashSet_1; }
namespace System::Collections::Generic { template <typename T> class List_1; }
namespace miHoYo::HYG { class Blackboard; }
namespace miHoYo::HYG::DataSharing { class BlackboardConfigData; }
namespace miHoYo::HYG::DataSharing { class BlackboardConfigPicker; }
namespace miHoYo::HYG::DataSharing { class BlackboardVar; }
namespace miHoYo::HYG::DataSharing { class SingleBlackboardConfig; }
namespace miHoYo::HYG::DataSharing { class UnionDefaultValue; }

#define BD27EA34292CCC56_A248E389C8C983C0_OFFSET UNITYSDK_OFFSET(0x8D23C90)
#define BD27EA34292CCC56_A562B9B4B8172D56_OFFSET UNITYSDK_OFFSET(0x8D23E80)
#define BD27EA34292CCC56_A6A632847F0F9C17_OFFSET UNITYSDK_OFFSET(0x8D26320)
#define BD27EA34292CCC56_ACAA53085D609296_OFFSET UNITYSDK_OFFSET(0x8D25440)
#define BD27EA34292CCC56_B4671336A4F193AF_OFFSET UNITYSDK_OFFSET(0x8D259F0)
#define BD27EA34292CCC56_B48CB1B36DB09A9A_OFFSET UNITYSDK_OFFSET(0x8D25C30)
#define BD27EA34292CCC56_B4AECA9E81EE009F_OFFSET UNITYSDK_OFFSET(0x8D24360)
#define BD27EA34292CCC56_B4B4106F93CED1C8_OFFSET UNITYSDK_OFFSET(0x8D25EB0)
#define BD27EA34292CCC56_B783EEA56D70FB85_OFFSET UNITYSDK_OFFSET(0x8D26C10)
#define BD27EA34292CCC56_B8630C005F02BFF3_OFFSET UNITYSDK_OFFSET(0x8D26270)
#define BD27EA34292CCC56_B9CD9DA9063F0290_OFFSET UNITYSDK_OFFSET(0x8D26610)
#define BD27EA34292CCC56_BA3E32E7274B367C_OFFSET UNITYSDK_OFFSET(0x8D26890)
#define BD27EA34292CCC56_E01ABC239F0E88C1_OFFSET UNITYSDK_OFFSET(0x8D25E10)
#define BD27EA34292CCC56_E48D62C54BE1CA23_OFFSET UNITYSDK_OFFSET(0x8D24150)
#define BD27EA34292CCC56_E902755FF908FD38_OFFSET UNITYSDK_OFFSET(0x8D25F40)
#define BD27EA34292CCC56_E93E95501E439A6E_OFFSET UNITYSDK_OFFSET(0x8D27130)
#define BD27EA34292CCC56_F40E17331E601533_OFFSET UNITYSDK_OFFSET(0x8D23B40)
#define BD27EA34292CCC56_F5DE5A7E6DBAD4E2_OFFSET UNITYSDK_OFFSET(0x8D27570)
#define BD27EA34292CCC56_F66A18B2F1BC9259_OFFSET UNITYSDK_OFFSET(0x8D256E0)
#define BD27EA34292CCC56_F688C6DEE8C015BF_OFFSET UNITYSDK_OFFSET(0x8D25D60)
#define BD27EA34292CCC56_F8328BC807946F77_OFFSET UNITYSDK_OFFSET(0x8D26400)
#define BD27EA34292CCC56_F86C5D467503C278_OFFSET UNITYSDK_OFFSET(0x8D26790)
#define BD27EA34292CCC56_F8755F2D2481D5B3_OFFSET UNITYSDK_OFFSET(0x8D26260)
#define BD27EA34292CCC56_FC5DB84ADDCBC102_OFFSET UNITYSDK_OFFSET(0x8D24060)
#define BD27EA34292CCC56_FDD299F62FDAB118_OFFSET UNITYSDK_OFFSET(0x8D276C0)
#define BD27EA34292CCC56_FE3203FAECE52C98_OFFSET UNITYSDK_OFFSET(0x8D23D60)
#define BD27EA34292CCC56__CCTOR_OFFSET UNITYSDK_OFFSET(0x8D27630)
#define BD27EA34292CCC56__CTOR_OFFSET UNITYSDK_OFFSET(0x8D23C80)

inline static constexpr unsigned int BD27EA34292CCC56_TypeDefinitionIndex = 21037;

class BD27EA34292CCC56 : public ::miHoYo::HYG::GlobalManager
{
public:
	static ::Il2CppArray<::System::String*>** StaticGet_ABBC309D786AABC9()
	{
		return (::Il2CppArray<::System::String*>**)Il2CppClass::FromTypeDefinitionIndex(BD27EA34292CCC56_TypeDefinitionIndex)->GetStaticField(0x7BC0, 2);
	}
	// static const ::System::String* EA5744FD3BA23083; // 0x0
	::System::Collections::Generic::Dictionary_2<::System::String*, ::System::UInt32>* F59CE1A69071124F; // 0x18
	::System::Collections::Generic::Dictionary_2<::System::UInt32, ::miHoYo::HYG::DataSharing::UnionDefaultValue*>* A95C300857B587AA; // 0x20
	::System::Collections::Generic::HashSet_1<::System::String*>* F0DBC992FDD35E95; // 0x28
	::miHoYo::HYG::Blackboard* B16405CDB5429B07; // 0x30
	::System::Collections::Generic::Dictionary_2<::System::UInt32, ::miHoYo::HYG::DataSharing::BlackboardKey>* A240D3773ECB74E2; // 0x38

	::System::Void _ctor()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + BD27EA34292CCC56__CTOR_OFFSET))(this);
	}

	static ::System::Void _cctor()
	{
		return ((::System::Void(*)())((::PBYTE)hIl2Cpp + BD27EA34292CCC56__CCTOR_OFFSET))();
	}

	::miHoYo::HYG::DataSharing::BlackboardKey F40E17331E601533(::System::UInt32 A4976DFCF4542F84)
	{
		return ((::miHoYo::HYG::DataSharing::BlackboardKey(*)(::PVOID, ::System::UInt32))((::PBYTE)hIl2Cpp + BD27EA34292CCC56_F40E17331E601533_OFFSET))(this, A4976DFCF4542F84);
	}

	::System::Boolean A248E389C8C983C0(::System::UInt32 A4976DFCF4542F84, ::miHoYo::HYG::DataSharing::UnionDefaultValue*& B4A7C8BA7EECA1DB)
	{
		return ((::System::Boolean(*)(::PVOID, ::System::UInt32, ::miHoYo::HYG::DataSharing::UnionDefaultValue*&))((::PBYTE)hIl2Cpp + BD27EA34292CCC56_A248E389C8C983C0_OFFSET))(this, A4976DFCF4542F84, B4A7C8BA7EECA1DB);
	}

	::miHoYo::HYG::DataSharing::BlackboardVar* FE3203FAECE52C98(::miHoYo::HYG::Blackboard* FA669A4912BADD60, ::miHoYo::HYG::DataSharing::BlackboardKey& A4976DFCF4542F84)
	{
		return ((::miHoYo::HYG::DataSharing::BlackboardVar*(*)(::PVOID, ::miHoYo::HYG::Blackboard*, ::miHoYo::HYG::DataSharing::BlackboardKey&))((::PBYTE)hIl2Cpp + BD27EA34292CCC56_FE3203FAECE52C98_OFFSET))(this, FA669A4912BADD60, A4976DFCF4542F84);
	}

	::System::Void FC5DB84ADDCBC102(::System::String* E72BDBB74FF9E4A2, ::System::UInt32 A4976DFCF4542F84)
	{
		return ((::System::Void(*)(::PVOID, ::System::String*, ::System::UInt32))((::PBYTE)hIl2Cpp + BD27EA34292CCC56_FC5DB84ADDCBC102_OFFSET))(this, E72BDBB74FF9E4A2, A4976DFCF4542F84);
	}

	static ::System::Collections::Generic::List_1<::System::String*>* E48D62C54BE1CA23()
	{
		return ((::System::Collections::Generic::List_1<::System::String*>*(*)())((::PBYTE)hIl2Cpp + BD27EA34292CCC56_E48D62C54BE1CA23_OFFSET))();
	}

	::System::Void B4AECA9E81EE009F(::miHoYo::HYG::DataSharing::BlackboardConfigPicker* A22CD886C1C39A99, ::System::String* E036C17AA46C9B43)
	{
		return ((::System::Void(*)(::PVOID, ::miHoYo::HYG::DataSharing::BlackboardConfigPicker*, ::System::String*))((::PBYTE)hIl2Cpp + BD27EA34292CCC56_B4AECA9E81EE009F_OFFSET))(this, A22CD886C1C39A99, E036C17AA46C9B43);
	}

	::System::Void ACAA53085D609296(::System::String* E72BDBB74FF9E4A2, ::System::UInt32 A4976DFCF4542F84)
	{
		return ((::System::Void(*)(::PVOID, ::System::String*, ::System::UInt32))((::PBYTE)hIl2Cpp + BD27EA34292CCC56_ACAA53085D609296_OFFSET))(this, E72BDBB74FF9E4A2, A4976DFCF4542F84);
	}

	::System::Boolean B48CB1B36DB09A9A(::System::UInt32 A4976DFCF4542F84, ::miHoYo::HYG::DataSharing::BlackboardKey& E806A2E286E7A9D8)
	{
		return ((::System::Boolean(*)(::PVOID, ::System::UInt32, ::miHoYo::HYG::DataSharing::BlackboardKey&))((::PBYTE)hIl2Cpp + BD27EA34292CCC56_B48CB1B36DB09A9A_OFFSET))(this, A4976DFCF4542F84, E806A2E286E7A9D8);
	}

	::System::String* F688C6DEE8C015BF(::System::UInt32 A4976DFCF4542F84, ::System::String* F092D117EB437D9D)
	{
		return ((::System::String*(*)(::PVOID, ::System::UInt32, ::System::String*))((::PBYTE)hIl2Cpp + BD27EA34292CCC56_F688C6DEE8C015BF_OFFSET))(this, A4976DFCF4542F84, F092D117EB437D9D);
	}

	::System::Void E01ABC239F0E88C1()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + BD27EA34292CCC56_E01ABC239F0E88C1_OFFSET))(this);
	}

	static ::System::Collections::Generic::List_1<::System::String*>* B4B4106F93CED1C8()
	{
		return ((::System::Collections::Generic::List_1<::System::String*>*(*)())((::PBYTE)hIl2Cpp + BD27EA34292CCC56_B4B4106F93CED1C8_OFFSET))();
	}

	::System::Void E902755FF908FD38(::miHoYo::HYG::DataSharing::SingleBlackboardConfig* F2E239612D149FEE)
	{
		return ((::System::Void(*)(::PVOID, ::miHoYo::HYG::DataSharing::SingleBlackboardConfig*))((::PBYTE)hIl2Cpp + BD27EA34292CCC56_E902755FF908FD38_OFFSET))(this, F2E239612D149FEE);
	}

	::miHoYo::HYG::Blackboard* F8755F2D2481D5B3()
	{
		return ((::miHoYo::HYG::Blackboard*(*)(::PVOID))((::PBYTE)hIl2Cpp + BD27EA34292CCC56_F8755F2D2481D5B3_OFFSET))(this);
	}

	::System::String* B8630C005F02BFF3(::System::UInt32 A4976DFCF4542F84, ::System::String* AE7574BDBC386393)
	{
		return ((::System::String*(*)(::PVOID, ::System::UInt32, ::System::String*))((::PBYTE)hIl2Cpp + BD27EA34292CCC56_B8630C005F02BFF3_OFFSET))(this, A4976DFCF4542F84, AE7574BDBC386393);
	}

	static ::miHoYo::HYG::DataSharing::BlackboardKey A6A632847F0F9C17(::System::UInt32 F91819856C862CCF, ::miHoYo::HYG::DataSharing::BlackboardConfigData* F591AA08EC4F6898)
	{
		return ((::miHoYo::HYG::DataSharing::BlackboardKey(*)(::System::UInt32, ::miHoYo::HYG::DataSharing::BlackboardConfigData*))((::PBYTE)hIl2Cpp + BD27EA34292CCC56_A6A632847F0F9C17_OFFSET))(F91819856C862CCF, F591AA08EC4F6898);
	}

	::System::Boolean F8328BC807946F77(::miHoYo::HYG::Blackboard* FA669A4912BADD60, ::System::UInt32 A4976DFCF4542F84, ::miHoYo::HYG::DataSharing::BlackboardVar*& EB18CECC42A61B57)
	{
		return ((::System::Boolean(*)(::PVOID, ::miHoYo::HYG::Blackboard*, ::System::UInt32, ::miHoYo::HYG::DataSharing::BlackboardVar*&))((::PBYTE)hIl2Cpp + BD27EA34292CCC56_F8328BC807946F77_OFFSET))(this, FA669A4912BADD60, A4976DFCF4542F84, EB18CECC42A61B57);
	}

	::System::Void B9CD9DA9063F0290()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + BD27EA34292CCC56_B9CD9DA9063F0290_OFFSET))(this);
	}

	::System::Boolean A562B9B4B8172D56(::System::UInt32 A4976DFCF4542F84, ::miHoYo::HYG::DataSharing::BlackboardVar* EB18CECC42A61B57)
	{
		return ((::System::Boolean(*)(::PVOID, ::System::UInt32, ::miHoYo::HYG::DataSharing::BlackboardVar*))((::PBYTE)hIl2Cpp + BD27EA34292CCC56_A562B9B4B8172D56_OFFSET))(this, A4976DFCF4542F84, EB18CECC42A61B57);
	}

	::System::Void F86C5D467503C278()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + BD27EA34292CCC56_F86C5D467503C278_OFFSET))(this);
	}

	::System::UInt32 F66A18B2F1BC9259(::miHoYo::HYG::DataSharing::BlackboardConfigData* F591AA08EC4F6898)
	{
		return ((::System::UInt32(*)(::PVOID, ::miHoYo::HYG::DataSharing::BlackboardConfigData*))((::PBYTE)hIl2Cpp + BD27EA34292CCC56_F66A18B2F1BC9259_OFFSET))(this, F591AA08EC4F6898);
	}

	::System::Void BA3E32E7274B367C()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + BD27EA34292CCC56_BA3E32E7274B367C_OFFSET))(this);
	}

	::System::Void B4671336A4F193AF(::System::UInt32 A4976DFCF4542F84, ::miHoYo::HYG::DataSharing::BlackboardConfigData* F591AA08EC4F6898, ::System::String* A9F9E221A29E823F)
	{
		return ((::System::Void(*)(::PVOID, ::System::UInt32, ::miHoYo::HYG::DataSharing::BlackboardConfigData*, ::System::String*))((::PBYTE)hIl2Cpp + BD27EA34292CCC56_B4671336A4F193AF_OFFSET))(this, A4976DFCF4542F84, F591AA08EC4F6898, A9F9E221A29E823F);
	}

	::System::Boolean B783EEA56D70FB85(::miHoYo::HYG::Entities::Entity EE32B1CCBFAD5A5B, ::miHoYo::HYG::Blackboard* FA669A4912BADD60, ::miHoYo::HYG::DataSharing::BlackboardSelectKey E806827B4E8BAF23, ::miHoYo::HYG::DataSharing::BlackboardVar*& EB18CECC42A61B57)
	{
		return ((::System::Boolean(*)(::PVOID, ::miHoYo::HYG::Entities::Entity, ::miHoYo::HYG::Blackboard*, ::miHoYo::HYG::DataSharing::BlackboardSelectKey, ::miHoYo::HYG::DataSharing::BlackboardVar*&))((::PBYTE)hIl2Cpp + BD27EA34292CCC56_B783EEA56D70FB85_OFFSET))(this, EE32B1CCBFAD5A5B, FA669A4912BADD60, E806827B4E8BAF23, EB18CECC42A61B57);
	}

	::System::Boolean E93E95501E439A6E(::miHoYo::HYG::Blackboard* FA669A4912BADD60, ::miHoYo::HYG::DataSharing::BlackboardSelectKey E806827B4E8BAF23, ::miHoYo::HYG::DataSharing::BlackboardVar*& EB18CECC42A61B57)
	{
		return ((::System::Boolean(*)(::PVOID, ::miHoYo::HYG::Blackboard*, ::miHoYo::HYG::DataSharing::BlackboardSelectKey, ::miHoYo::HYG::DataSharing::BlackboardVar*&))((::PBYTE)hIl2Cpp + BD27EA34292CCC56_E93E95501E439A6E_OFFSET))(this, FA669A4912BADD60, E806827B4E8BAF23, EB18CECC42A61B57);
	}

	::System::Boolean F5DE5A7E6DBAD4E2(::System::UInt32 A4976DFCF4542F84)
	{
		return ((::System::Boolean(*)(::PVOID, ::System::UInt32))((::PBYTE)hIl2Cpp + BD27EA34292CCC56_F5DE5A7E6DBAD4E2_OFFSET))(this, A4976DFCF4542F84);
	}

	::System::Boolean FDD299F62FDAB118(::System::String* ADE16ED606CE9924, ::System::UInt32& A4976DFCF4542F84)
	{
		return ((::System::Boolean(*)(::PVOID, ::System::String*, ::System::UInt32&))((::PBYTE)hIl2Cpp + BD27EA34292CCC56_FDD299F62FDAB118_OFFSET))(this, ADE16ED606CE9924, A4976DFCF4542F84);
	}
};
