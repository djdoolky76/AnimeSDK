#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/miHoYo/HYG/Entities/BuffRemoveReason.h"
#include "unitysdk/miHoYo/HYG/Scripting/TaskNode.h"
#include "unitysdk/MemoryPack/MemoryPackReader.h"
#include "unitysdk/System/Span_1.h"

class AC21C7896C12C352;
class EE3437E9BB0BA3A4;
namespace System { class Object; }
namespace System::Collections::Generic { template <typename T> class List_1; }
namespace miHoYo::HYG::GameplayTasks { class GameplayTask; }
namespace miHoYo::HYG::Scripting { class InDataEntityPort; }
namespace miHoYo::HYG::Scripting { class OutExecPort; }
namespace miHoYo::HYG::Scripting { template <typename T> class InDataPortWithField_1; }
namespace miHoYo::HYG::Scripting { template <typename T> class OutDataPort_1; }

#define FF372878D0A9900E_A9024D72A76D014C_OFFSET UNITYSDK_OFFSET(0xD418D10)
#define FF372878D0A9900E_AC7F3CB6F1411C55_OFFSET UNITYSDK_OFFSET(0xD4185A0)
#define FF372878D0A9900E_AD84D62685D0DADD_OFFSET UNITYSDK_OFFSET(0xD4185C0)
#define FF372878D0A9900E_B12319C67497D42A_OFFSET UNITYSDK_OFFSET(0xD418A80)
#define FF372878D0A9900E_B1913F9D54A27195_1_OFFSET UNITYSDK_OFFSET(0xD4191E0)
#define FF372878D0A9900E_B1913F9D54A27195_OFFSET UNITYSDK_OFFSET(0xD418900)
#define FF372878D0A9900E_B599F5AA23D077A4_OFFSET UNITYSDK_OFFSET(0xD4185B0)
#define FF372878D0A9900E_E2D7DC2D88735744_OFFSET UNITYSDK_OFFSET(0xD4185D0)
#define FF372878D0A9900E_E37632D4C5A57DDE_OFFSET UNITYSDK_OFFSET(0xD418C00)
#define FF372878D0A9900E_E4690D9ED8E93987_OFFSET UNITYSDK_OFFSET(0xD4190A0)
#define FF372878D0A9900E_E9C73925ED112F67_1_OFFSET UNITYSDK_OFFSET(0xD418A70)
#define FF372878D0A9900E_E9C73925ED112F67_OFFSET UNITYSDK_OFFSET(0xD418580)
#define FF372878D0A9900E_EA10A8ACB6A8382C_OFFSET UNITYSDK_OFFSET(0xD419310)
#define FF372878D0A9900E_EEC32A73BEA7FF1C_OFFSET UNITYSDK_OFFSET(0xD418EA0)
#define FF372878D0A9900E_F1F5B059B4817AB1_OFFSET UNITYSDK_OFFSET(0xD418BF0)
#define FF372878D0A9900E_FB954081520CF0B4_OFFSET UNITYSDK_OFFSET(0xD4190B0)
#define FF372878D0A9900E_FDBC99A9B0F49346_OFFSET UNITYSDK_OFFSET(0xD4191D0)
#define FF372878D0A9900E__CTOR_OFFSET UNITYSDK_OFFSET(0xD4192E0)

inline static constexpr unsigned int FF372878D0A9900E_TypeDefinitionIndex = 18478;

class FF372878D0A9900E : public ::miHoYo::HYG::Scripting::TaskNode
{
public:
	::miHoYo::HYG::Scripting::OutExecPort* E7206B68948793A5; // 0x40
	::miHoYo::HYG::Scripting::InDataPortWithField_1<::System::Boolean>* F9806EEC2815F9BB; // 0x48
	::EE3437E9BB0BA3A4* A9775A4FAA6F08B4; // 0x50
	::miHoYo::HYG::Scripting::OutDataPort_1<::System::UInt32>* F69DA25C196189A9; // 0x58
	::miHoYo::HYG::Scripting::InDataEntityPort* AED553B1A37BB96A; // 0x60
	::miHoYo::HYG::Scripting::OutDataPort_1<::miHoYo::HYG::Entities::BuffRemoveReason>* F66DBB54AAB7E7F0; // 0x68

	::System::Void _ctor()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + FF372878D0A9900E__CTOR_OFFSET))(this);
	}

	::System::Int32 E9C73925ED112F67(::System::Span_1<::System::UInt32> BB578268137759BE, ::System::Int32 E69A57FE9294A46A)
	{
		return ((::System::Int32(*)(::PVOID, ::System::Span_1<::System::UInt32>, ::System::Int32))((::PBYTE)hIl2Cpp + FF372878D0A9900E_E9C73925ED112F67_OFFSET))(this, BB578268137759BE, E69A57FE9294A46A);
	}

	::miHoYo::HYG::GameplayTasks::GameplayTask* AC7F3CB6F1411C55()
	{
		return ((::miHoYo::HYG::GameplayTasks::GameplayTask*(*)(::PVOID))((::PBYTE)hIl2Cpp + FF372878D0A9900E_AC7F3CB6F1411C55_OFFSET))(this);
	}

	::System::Void B599F5AA23D077A4(::System::Object* BB578268137759BE)
	{
		return ((::System::Void(*)(::PVOID, ::System::Object*))((::PBYTE)hIl2Cpp + FF372878D0A9900E_B599F5AA23D077A4_OFFSET))(this, BB578268137759BE);
	}

	::System::Object* AD84D62685D0DADD()
	{
		return ((::System::Object*(*)(::PVOID))((::PBYTE)hIl2Cpp + FF372878D0A9900E_AD84D62685D0DADD_OFFSET))(this);
	}

	::System::Int32 E2D7DC2D88735744()
	{
		return ((::System::Int32(*)(::PVOID))((::PBYTE)hIl2Cpp + FF372878D0A9900E_E2D7DC2D88735744_OFFSET))(this);
	}

	::System::Int32 B1913F9D54A27195(::System::Span_1<::System::UInt32> BA51FE6B5520EDA9, ::System::Int32 BD97C0C885FFF891)
	{
		return ((::System::Int32(*)(::PVOID, ::System::Span_1<::System::UInt32>, ::System::Int32))((::PBYTE)hIl2Cpp + FF372878D0A9900E_B1913F9D54A27195_OFFSET))(this, BA51FE6B5520EDA9, BD97C0C885FFF891);
	}

	::System::Void E9C73925ED112F67_1(::System::Collections::Generic::List_1<::AC21C7896C12C352*>* BB578268137759BE)
	{
		return ((::System::Void(*)(::PVOID, ::System::Collections::Generic::List_1<::AC21C7896C12C352*>*))((::PBYTE)hIl2Cpp + FF372878D0A9900E_E9C73925ED112F67_1_OFFSET))(this, BB578268137759BE);
	}

	::System::Void B12319C67497D42A(::MemoryPack::MemoryPackReader& AE218F7B6DB3A24C)
	{
		return ((::System::Void(*)(::PVOID, ::MemoryPack::MemoryPackReader&))((::PBYTE)hIl2Cpp + FF372878D0A9900E_B12319C67497D42A_OFFSET))(this, AE218F7B6DB3A24C);
	}

	::System::Int32 F1F5B059B4817AB1()
	{
		return ((::System::Int32(*)(::PVOID))((::PBYTE)hIl2Cpp + FF372878D0A9900E_F1F5B059B4817AB1_OFFSET))(this);
	}

	::System::Void E37632D4C5A57DDE()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + FF372878D0A9900E_E37632D4C5A57DDE_OFFSET))(this);
	}

	::System::Void A9024D72A76D014C(::System::Object* ECE6D5F0B189DD1A)
	{
		return ((::System::Void(*)(::PVOID, ::System::Object*))((::PBYTE)hIl2Cpp + FF372878D0A9900E_A9024D72A76D014C_OFFSET))(this, ECE6D5F0B189DD1A);
	}

	::System::Void EEC32A73BEA7FF1C()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + FF372878D0A9900E_EEC32A73BEA7FF1C_OFFSET))(this);
	}

	::System::Void E4690D9ED8E93987()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + FF372878D0A9900E_E4690D9ED8E93987_OFFSET))(this);
	}

	::System::Object* FB954081520CF0B4()
	{
		return ((::System::Object*(*)(::PVOID))((::PBYTE)hIl2Cpp + FF372878D0A9900E_FB954081520CF0B4_OFFSET))(this);
	}

	::System::Void FDBC99A9B0F49346(::MemoryPack::MemoryPackReader& BB578268137759BE)
	{
		return ((::System::Void(*)(::PVOID, ::MemoryPack::MemoryPackReader&))((::PBYTE)hIl2Cpp + FF372878D0A9900E_FDBC99A9B0F49346_OFFSET))(this, BB578268137759BE);
	}

	::System::Void B1913F9D54A27195_1(::System::Collections::Generic::List_1<::AC21C7896C12C352*>* AD9081CEA015AF42)
	{
		return ((::System::Void(*)(::PVOID, ::System::Collections::Generic::List_1<::AC21C7896C12C352*>*))((::PBYTE)hIl2Cpp + FF372878D0A9900E_B1913F9D54A27195_1_OFFSET))(this, AD9081CEA015AF42);
	}

	::System::Void EA10A8ACB6A8382C(::System::UInt32 BF6F375F79A7DD82, ::miHoYo::HYG::Entities::BuffRemoveReason FEDFDFE3FCD39149)
	{
		return ((::System::Void(*)(::PVOID, ::System::UInt32, ::miHoYo::HYG::Entities::BuffRemoveReason))((::PBYTE)hIl2Cpp + FF372878D0A9900E_EA10A8ACB6A8382C_OFFSET))(this, BF6F375F79A7DD82, FEDFDFE3FCD39149);
	}
};
