#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/UnityEngine/Vector3.h"
#include "unitysdk/miHoYo/HYG/Entities/NewMoveCmdType.h"
#include "unitysdk/miHoYo/HYG/Scripting/TaskNode.h"
#include "unitysdk/MemoryPack/MemoryPackReader.h"
#include "unitysdk/System/Span_1.h"

class AC21C7896C12C352;
class E0AEB54B494A6E5F;
namespace System { class Object; }
namespace System::Collections::Generic { template <typename T> class List_1; }
namespace miHoYo::HYG::GameplayTasks { class GameplayTask; }
namespace miHoYo::HYG::Scripting { class OutExecPort; }
namespace miHoYo::HYG::Scripting { template <typename T> class InDataPortWithField_1; }
namespace miHoYo::HYG::Scripting { template <typename T> class InDataPort_1; }

#define AB664328184EA01F_A9024D72A76D014C_OFFSET UNITYSDK_OFFSET(0xAC84590)
#define AB664328184EA01F_AC7F3CB6F1411C55_OFFSET UNITYSDK_OFFSET(0xAC84D90)
#define AB664328184EA01F_AD84D62685D0DADD_OFFSET UNITYSDK_OFFSET(0xAC84020)
#define AB664328184EA01F_AF5D6EF5E8A2C707_OFFSET UNITYSDK_OFFSET(0xAC84BB0)
#define AB664328184EA01F_B12319C67497D42A_OFFSET UNITYSDK_OFFSET(0xAC83EB0)
#define AB664328184EA01F_B1913F9D54A27195_1_OFFSET UNITYSDK_OFFSET(0xAC84C90)
#define AB664328184EA01F_B1913F9D54A27195_OFFSET UNITYSDK_OFFSET(0xAC849F0)
#define AB664328184EA01F_B599F5AA23D077A4_OFFSET UNITYSDK_OFFSET(0xAC84720)
#define AB664328184EA01F_E2D7DC2D88735744_OFFSET UNITYSDK_OFFSET(0xAC84030)
#define AB664328184EA01F_E37632D4C5A57DDE_OFFSET UNITYSDK_OFFSET(0xAC84430)
#define AB664328184EA01F_E4690D9ED8E93987_OFFSET UNITYSDK_OFFSET(0xAC84C80)
#define AB664328184EA01F_E9C73925ED112F67_1_OFFSET UNITYSDK_OFFSET(0xAC84C70)
#define AB664328184EA01F_E9C73925ED112F67_OFFSET UNITYSDK_OFFSET(0xAC84730)
#define AB664328184EA01F_EEC32A73BEA7FF1C_OFFSET UNITYSDK_OFFSET(0xAC84750)
#define AB664328184EA01F_F1F5B059B4817AB1_OFFSET UNITYSDK_OFFSET(0xAC84420)
#define AB664328184EA01F_FA39C5857B776C65_OFFSET UNITYSDK_OFFSET(0xAC84360)
#define AB664328184EA01F_FB954081520CF0B4_OFFSET UNITYSDK_OFFSET(0xAC84DB0)
#define AB664328184EA01F_FDBC99A9B0F49346_OFFSET UNITYSDK_OFFSET(0xAC84DA0)
#define AB664328184EA01F__CTOR_OFFSET UNITYSDK_OFFSET(0xAC84B60)

inline static constexpr unsigned int AB664328184EA01F_TypeDefinitionIndex = 4748;

class AB664328184EA01F : public ::miHoYo::HYG::Scripting::TaskNode
{
public:
	::miHoYo::HYG::Scripting::InDataPortWithField_1<::System::Single>* A44C329738E65CF0; // 0x40
	::miHoYo::HYG::Scripting::InDataPort_1<::System::Collections::Generic::List_1<::UnityEngine::Vector3>*>* F98331A0B24AC3EA; // 0x48
	::miHoYo::HYG::Scripting::InDataPortWithField_1<::miHoYo::HYG::Entities::NewMoveCmdType>* A8609726C69200A8; // 0x50
	::E0AEB54B494A6E5F* A9775A4FAA6F08B4; // 0x58
	::miHoYo::HYG::Scripting::OutExecPort* BBF4ACA1B6F5C15A; // 0x60
	::miHoYo::HYG::Scripting::OutExecPort* A2C41371DBCDAE26; // 0x68

	::System::Void _ctor()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + AB664328184EA01F__CTOR_OFFSET))(this);
	}

	::System::Void B12319C67497D42A(::MemoryPack::MemoryPackReader& AE218F7B6DB3A24C)
	{
		return ((::System::Void(*)(::PVOID, ::MemoryPack::MemoryPackReader&))((::PBYTE)hIl2Cpp + AB664328184EA01F_B12319C67497D42A_OFFSET))(this, AE218F7B6DB3A24C);
	}

	::System::Object* AD84D62685D0DADD()
	{
		return ((::System::Object*(*)(::PVOID))((::PBYTE)hIl2Cpp + AB664328184EA01F_AD84D62685D0DADD_OFFSET))(this);
	}

	::System::Int32 E2D7DC2D88735744()
	{
		return ((::System::Int32(*)(::PVOID))((::PBYTE)hIl2Cpp + AB664328184EA01F_E2D7DC2D88735744_OFFSET))(this);
	}

	::System::Void FA39C5857B776C65()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + AB664328184EA01F_FA39C5857B776C65_OFFSET))(this);
	}

	::System::Int32 F1F5B059B4817AB1()
	{
		return ((::System::Int32(*)(::PVOID))((::PBYTE)hIl2Cpp + AB664328184EA01F_F1F5B059B4817AB1_OFFSET))(this);
	}

	::System::Void E37632D4C5A57DDE()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + AB664328184EA01F_E37632D4C5A57DDE_OFFSET))(this);
	}

	::System::Void A9024D72A76D014C(::System::Object* ECE6D5F0B189DD1A)
	{
		return ((::System::Void(*)(::PVOID, ::System::Object*))((::PBYTE)hIl2Cpp + AB664328184EA01F_A9024D72A76D014C_OFFSET))(this, ECE6D5F0B189DD1A);
	}

	::System::Void B599F5AA23D077A4(::System::Object* BB578268137759BE)
	{
		return ((::System::Void(*)(::PVOID, ::System::Object*))((::PBYTE)hIl2Cpp + AB664328184EA01F_B599F5AA23D077A4_OFFSET))(this, BB578268137759BE);
	}

	::System::Int32 E9C73925ED112F67(::System::Span_1<::System::UInt32> BB578268137759BE, ::System::Int32 E69A57FE9294A46A)
	{
		return ((::System::Int32(*)(::PVOID, ::System::Span_1<::System::UInt32>, ::System::Int32))((::PBYTE)hIl2Cpp + AB664328184EA01F_E9C73925ED112F67_OFFSET))(this, BB578268137759BE, E69A57FE9294A46A);
	}

	::System::Void EEC32A73BEA7FF1C()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + AB664328184EA01F_EEC32A73BEA7FF1C_OFFSET))(this);
	}

	::System::Int32 B1913F9D54A27195(::System::Span_1<::System::UInt32> BA51FE6B5520EDA9, ::System::Int32 BD97C0C885FFF891)
	{
		return ((::System::Int32(*)(::PVOID, ::System::Span_1<::System::UInt32>, ::System::Int32))((::PBYTE)hIl2Cpp + AB664328184EA01F_B1913F9D54A27195_OFFSET))(this, BA51FE6B5520EDA9, BD97C0C885FFF891);
	}

	::System::Void AF5D6EF5E8A2C707()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + AB664328184EA01F_AF5D6EF5E8A2C707_OFFSET))(this);
	}

	::System::Void E9C73925ED112F67_1(::System::Collections::Generic::List_1<::AC21C7896C12C352*>* BB578268137759BE)
	{
		return ((::System::Void(*)(::PVOID, ::System::Collections::Generic::List_1<::AC21C7896C12C352*>*))((::PBYTE)hIl2Cpp + AB664328184EA01F_E9C73925ED112F67_1_OFFSET))(this, BB578268137759BE);
	}

	::System::Void E4690D9ED8E93987()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + AB664328184EA01F_E4690D9ED8E93987_OFFSET))(this);
	}

	::System::Void B1913F9D54A27195_1(::System::Collections::Generic::List_1<::AC21C7896C12C352*>* AD9081CEA015AF42)
	{
		return ((::System::Void(*)(::PVOID, ::System::Collections::Generic::List_1<::AC21C7896C12C352*>*))((::PBYTE)hIl2Cpp + AB664328184EA01F_B1913F9D54A27195_1_OFFSET))(this, AD9081CEA015AF42);
	}

	::miHoYo::HYG::GameplayTasks::GameplayTask* AC7F3CB6F1411C55()
	{
		return ((::miHoYo::HYG::GameplayTasks::GameplayTask*(*)(::PVOID))((::PBYTE)hIl2Cpp + AB664328184EA01F_AC7F3CB6F1411C55_OFFSET))(this);
	}

	::System::Void FDBC99A9B0F49346(::MemoryPack::MemoryPackReader& BB578268137759BE)
	{
		return ((::System::Void(*)(::PVOID, ::MemoryPack::MemoryPackReader&))((::PBYTE)hIl2Cpp + AB664328184EA01F_FDBC99A9B0F49346_OFFSET))(this, BB578268137759BE);
	}

	::System::Object* FB954081520CF0B4()
	{
		return ((::System::Object*(*)(::PVOID))((::PBYTE)hIl2Cpp + AB664328184EA01F_FB954081520CF0B4_OFFSET))(this);
	}
};
