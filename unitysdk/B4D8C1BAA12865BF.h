#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/miHoYo/HYG/GameplayTags/GameplayTag.h"
#include "unitysdk/miHoYo/HYG/Scripting/TaskNode.h"
#include "unitysdk/MemoryPack/MemoryPackReader.h"
#include "unitysdk/System/Span_1.h"

class AC21C7896C12C352;
class BF073E41F482428D;
namespace System { class Object; }
namespace System::Collections::Generic { template <typename T> class List_1; }
namespace miHoYo::HYG::GameplayTasks { class GameplayTask; }
namespace miHoYo::HYG::Scripting { class InDataEntityPort; }
namespace miHoYo::HYG::Scripting { class OutExecPort; }
namespace miHoYo::HYG::Scripting { template <typename T> class InDataPortWithField_1; }
namespace miHoYo::HYG::Scripting { template <typename T> class OutDataPort_1; }

#define B4D8C1BAA12865BF_A1F3B3464988C8A7_OFFSET UNITYSDK_OFFSET(0xB3E15A0)
#define B4D8C1BAA12865BF_A9024D72A76D014C_OFFSET UNITYSDK_OFFSET(0xB3E1350)
#define B4D8C1BAA12865BF_AC7F3CB6F1411C55_OFFSET UNITYSDK_OFFSET(0xB3E1BE0)
#define B4D8C1BAA12865BF_AD84D62685D0DADD_OFFSET UNITYSDK_OFFSET(0xB3E1580)
#define B4D8C1BAA12865BF_B12319C67497D42A_OFFSET UNITYSDK_OFFSET(0xB3E0AD0)
#define B4D8C1BAA12865BF_B1913F9D54A27195_1_OFFSET UNITYSDK_OFFSET(0xB3E18E0)
#define B4D8C1BAA12865BF_B1913F9D54A27195_OFFSET UNITYSDK_OFFSET(0xB3E0980)
#define B4D8C1BAA12865BF_B5000CEE18643E62_OFFSET UNITYSDK_OFFSET(0xB3E1C00)
#define B4D8C1BAA12865BF_B599F5AA23D077A4_OFFSET UNITYSDK_OFFSET(0xB3E1550)
#define B4D8C1BAA12865BF_E2D7DC2D88735744_OFFSET UNITYSDK_OFFSET(0xB3E0CB0)
#define B4D8C1BAA12865BF_E37632D4C5A57DDE_OFFSET UNITYSDK_OFFSET(0xB3E11D0)
#define B4D8C1BAA12865BF_E4690D9ED8E93987_OFFSET UNITYSDK_OFFSET(0xB3E1590)
#define B4D8C1BAA12865BF_E9C73925ED112F67_1_OFFSET UNITYSDK_OFFSET(0xB3E1560)
#define B4D8C1BAA12865BF_E9C73925ED112F67_OFFSET UNITYSDK_OFFSET(0xB3E0AC0)
#define B4D8C1BAA12865BF_EEC32A73BEA7FF1C_OFFSET UNITYSDK_OFFSET(0xB3E1670)
#define B4D8C1BAA12865BF_F1F5B059B4817AB1_OFFSET UNITYSDK_OFFSET(0xB3E1CD0)
#define B4D8C1BAA12865BF_FB954081520CF0B4_OFFSET UNITYSDK_OFFSET(0xB3E1AC0)
#define B4D8C1BAA12865BF_FDBC99A9B0F49346_OFFSET UNITYSDK_OFFSET(0xB3E1BF0)
#define B4D8C1BAA12865BF__CTOR_OFFSET UNITYSDK_OFFSET(0xB3E0930)

inline static constexpr unsigned int B4D8C1BAA12865BF_TypeDefinitionIndex = 7430;

class B4D8C1BAA12865BF : public ::miHoYo::HYG::Scripting::TaskNode
{
public:
	::miHoYo::HYG::Scripting::InDataPortWithField_1<::miHoYo::HYG::GameplayTags::GameplayTag>* A1C3F4F8D4F2141E; // 0x40
	::miHoYo::HYG::Scripting::OutDataPort_1<::System::Boolean>* EB0470E43D3960CC; // 0x48
	::miHoYo::HYG::Scripting::InDataEntityPort* AEE4C26866696C26; // 0x50
	::BF073E41F482428D* A9775A4FAA6F08B4; // 0x58
	::miHoYo::HYG::Scripting::InDataPortWithField_1<::System::Single>* E15457C8DD419D4A; // 0x60
	::miHoYo::HYG::Scripting::OutDataPort_1<::System::Boolean>* ED40ECEFB6805218; // 0x68
	::miHoYo::HYG::Scripting::OutExecPort* F797704974808357; // 0x70
	::miHoYo::HYG::Scripting::OutExecPort* BBF8EB2B8DC56980; // 0x78
	::miHoYo::HYG::Scripting::InDataPortWithField_1<::miHoYo::HYG::GameplayTags::GameplayTag>* BDA36291533F2F74; // 0x80
	::miHoYo::HYG::Scripting::InDataPortWithField_1<::miHoYo::HYG::GameplayTags::GameplayTag>* EBEB6AE341E08008; // 0x88

	::System::Void _ctor()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + B4D8C1BAA12865BF__CTOR_OFFSET))(this);
	}

	::System::Void B1913F9D54A27195(::System::Collections::Generic::List_1<::AC21C7896C12C352*>* AD9081CEA015AF42)
	{
		return ((::System::Void(*)(::PVOID, ::System::Collections::Generic::List_1<::AC21C7896C12C352*>*))((::PBYTE)hIl2Cpp + B4D8C1BAA12865BF_B1913F9D54A27195_OFFSET))(this, AD9081CEA015AF42);
	}

	::System::Void E9C73925ED112F67(::System::Collections::Generic::List_1<::AC21C7896C12C352*>* BB578268137759BE)
	{
		return ((::System::Void(*)(::PVOID, ::System::Collections::Generic::List_1<::AC21C7896C12C352*>*))((::PBYTE)hIl2Cpp + B4D8C1BAA12865BF_E9C73925ED112F67_OFFSET))(this, BB578268137759BE);
	}

	::System::Void B12319C67497D42A(::MemoryPack::MemoryPackReader& AE218F7B6DB3A24C)
	{
		return ((::System::Void(*)(::PVOID, ::MemoryPack::MemoryPackReader&))((::PBYTE)hIl2Cpp + B4D8C1BAA12865BF_B12319C67497D42A_OFFSET))(this, AE218F7B6DB3A24C);
	}

	::System::Int32 E2D7DC2D88735744()
	{
		return ((::System::Int32(*)(::PVOID))((::PBYTE)hIl2Cpp + B4D8C1BAA12865BF_E2D7DC2D88735744_OFFSET))(this);
	}

	::System::Void E37632D4C5A57DDE()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + B4D8C1BAA12865BF_E37632D4C5A57DDE_OFFSET))(this);
	}

	::System::Void A9024D72A76D014C(::System::Object* ECE6D5F0B189DD1A)
	{
		return ((::System::Void(*)(::PVOID, ::System::Object*))((::PBYTE)hIl2Cpp + B4D8C1BAA12865BF_A9024D72A76D014C_OFFSET))(this, ECE6D5F0B189DD1A);
	}

	::System::Void B599F5AA23D077A4(::System::Object* BB578268137759BE)
	{
		return ((::System::Void(*)(::PVOID, ::System::Object*))((::PBYTE)hIl2Cpp + B4D8C1BAA12865BF_B599F5AA23D077A4_OFFSET))(this, BB578268137759BE);
	}

	::System::Int32 E9C73925ED112F67_1(::System::Span_1<::System::UInt32> BB578268137759BE, ::System::Int32 E69A57FE9294A46A)
	{
		return ((::System::Int32(*)(::PVOID, ::System::Span_1<::System::UInt32>, ::System::Int32))((::PBYTE)hIl2Cpp + B4D8C1BAA12865BF_E9C73925ED112F67_1_OFFSET))(this, BB578268137759BE, E69A57FE9294A46A);
	}

	::System::Object* AD84D62685D0DADD()
	{
		return ((::System::Object*(*)(::PVOID))((::PBYTE)hIl2Cpp + B4D8C1BAA12865BF_AD84D62685D0DADD_OFFSET))(this);
	}

	::System::Void E4690D9ED8E93987()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + B4D8C1BAA12865BF_E4690D9ED8E93987_OFFSET))(this);
	}

	::System::Void A1F3B3464988C8A7(::System::Boolean F396492C421AE4A1)
	{
		return ((::System::Void(*)(::PVOID, ::System::Boolean))((::PBYTE)hIl2Cpp + B4D8C1BAA12865BF_A1F3B3464988C8A7_OFFSET))(this, F396492C421AE4A1);
	}

	::System::Void EEC32A73BEA7FF1C()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + B4D8C1BAA12865BF_EEC32A73BEA7FF1C_OFFSET))(this);
	}

	::System::Int32 B1913F9D54A27195_1(::System::Span_1<::System::UInt32> BA51FE6B5520EDA9, ::System::Int32 BD97C0C885FFF891)
	{
		return ((::System::Int32(*)(::PVOID, ::System::Span_1<::System::UInt32>, ::System::Int32))((::PBYTE)hIl2Cpp + B4D8C1BAA12865BF_B1913F9D54A27195_1_OFFSET))(this, BA51FE6B5520EDA9, BD97C0C885FFF891);
	}

	::System::Object* FB954081520CF0B4()
	{
		return ((::System::Object*(*)(::PVOID))((::PBYTE)hIl2Cpp + B4D8C1BAA12865BF_FB954081520CF0B4_OFFSET))(this);
	}

	::miHoYo::HYG::GameplayTasks::GameplayTask* AC7F3CB6F1411C55()
	{
		return ((::miHoYo::HYG::GameplayTasks::GameplayTask*(*)(::PVOID))((::PBYTE)hIl2Cpp + B4D8C1BAA12865BF_AC7F3CB6F1411C55_OFFSET))(this);
	}

	::System::Void FDBC99A9B0F49346(::MemoryPack::MemoryPackReader& BB578268137759BE)
	{
		return ((::System::Void(*)(::PVOID, ::MemoryPack::MemoryPackReader&))((::PBYTE)hIl2Cpp + B4D8C1BAA12865BF_FDBC99A9B0F49346_OFFSET))(this, BB578268137759BE);
	}

	::System::Void B5000CEE18643E62(::System::Boolean BA0FD5BE9FE63AFB)
	{
		return ((::System::Void(*)(::PVOID, ::System::Boolean))((::PBYTE)hIl2Cpp + B4D8C1BAA12865BF_B5000CEE18643E62_OFFSET))(this, BA0FD5BE9FE63AFB);
	}

	::System::Int32 F1F5B059B4817AB1()
	{
		return ((::System::Int32(*)(::PVOID))((::PBYTE)hIl2Cpp + B4D8C1BAA12865BF_F1F5B059B4817AB1_OFFSET))(this);
	}
};
