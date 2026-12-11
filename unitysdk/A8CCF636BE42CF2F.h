#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/miHoYo/HYG/Scripting/TaskNode.h"
#include "unitysdk/MemoryPack/MemoryPackReader.h"
#include "unitysdk/System/Span_1.h"

class A231E60FDC546415;
class AC21C7896C12C352;
namespace System { class Object; }
namespace System::Collections::Generic { template <typename T> class List_1; }
namespace miHoYo::HYG::GameplayTasks { class GameplayTask; }
namespace miHoYo::HYG::Scripting { class InDataVector3Port; }
namespace miHoYo::HYG::Scripting { class OutExecPort; }
namespace miHoYo::HYG::Scripting { template <typename T> class InDataPortWithField_1; }
namespace miHoYo::HYG::Scripting { template <typename T> class OutDataPort_1; }

#define A8CCF636BE42CF2F_A9024D72A76D014C_OFFSET UNITYSDK_OFFSET(0xCCBA930)
#define A8CCF636BE42CF2F_A906E0C799DE867D_OFFSET UNITYSDK_OFFSET(0xCCBAAC0)
#define A8CCF636BE42CF2F_AC7F3CB6F1411C55_OFFSET UNITYSDK_OFFSET(0xCCBB470)
#define A8CCF636BE42CF2F_AD84D62685D0DADD_OFFSET UNITYSDK_OFFSET(0xCCBB5B0)
#define A8CCF636BE42CF2F_B12319C67497D42A_OFFSET UNITYSDK_OFFSET(0xCCBA680)
#define A8CCF636BE42CF2F_B1913F9D54A27195_1_OFFSET UNITYSDK_OFFSET(0xCCBB290)
#define A8CCF636BE42CF2F_B1913F9D54A27195_OFFSET UNITYSDK_OFFSET(0xCCBA580)
#define A8CCF636BE42CF2F_B599F5AA23D077A4_OFFSET UNITYSDK_OFFSET(0xCCBB460)
#define A8CCF636BE42CF2F_BA9BF8C84FBFAF9C_OFFSET UNITYSDK_OFFSET(0xCCBAF10)
#define A8CCF636BE42CF2F_E2D7DC2D88735744_OFFSET UNITYSDK_OFFSET(0xCCBABD0)
#define A8CCF636BE42CF2F_E37632D4C5A57DDE_OFFSET UNITYSDK_OFFSET(0xCCBA7F0)
#define A8CCF636BE42CF2F_E4690D9ED8E93987_OFFSET UNITYSDK_OFFSET(0xCCBB280)
#define A8CCF636BE42CF2F_E9C73925ED112F67_1_OFFSET UNITYSDK_OFFSET(0xCCBB400)
#define A8CCF636BE42CF2F_E9C73925ED112F67_OFFSET UNITYSDK_OFFSET(0xCCBA910)
#define A8CCF636BE42CF2F_EEC32A73BEA7FF1C_OFFSET UNITYSDK_OFFSET(0xCCBAFD0)
#define A8CCF636BE42CF2F_F1F5B059B4817AB1_OFFSET UNITYSDK_OFFSET(0xCCBAF00)
#define A8CCF636BE42CF2F_FB954081520CF0B4_OFFSET UNITYSDK_OFFSET(0xCCBB490)
#define A8CCF636BE42CF2F_FDBC99A9B0F49346_OFFSET UNITYSDK_OFFSET(0xCCBB480)
#define A8CCF636BE42CF2F__CTOR_OFFSET UNITYSDK_OFFSET(0xCCBB410)

inline static constexpr unsigned int A8CCF636BE42CF2F_TypeDefinitionIndex = 15970;

class A8CCF636BE42CF2F : public ::miHoYo::HYG::Scripting::TaskNode
{
public:
	::miHoYo::HYG::Scripting::InDataPortWithField_1<::System::Single>* B8C8D9480ED68F9F; // 0x40
	::miHoYo::HYG::Scripting::InDataVector3Port* ABFC68F508E050EA; // 0x48
	::A231E60FDC546415* A9775A4FAA6F08B4; // 0x50
	::miHoYo::HYG::Scripting::OutDataPort_1<::System::Collections::Generic::List_1<::System::UInt32>*>* B3F15A9FC605DA89; // 0x58
	::miHoYo::HYG::Scripting::OutExecPort* BFF4BB22446E6BD2; // 0x60
	::miHoYo::HYG::Scripting::OutExecPort* B1A385203C9F01D6; // 0x68

	::System::Void _ctor()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + A8CCF636BE42CF2F__CTOR_OFFSET))(this);
	}

	::System::Void B1913F9D54A27195(::System::Collections::Generic::List_1<::AC21C7896C12C352*>* AD9081CEA015AF42)
	{
		return ((::System::Void(*)(::PVOID, ::System::Collections::Generic::List_1<::AC21C7896C12C352*>*))((::PBYTE)hIl2Cpp + A8CCF636BE42CF2F_B1913F9D54A27195_OFFSET))(this, AD9081CEA015AF42);
	}

	::System::Void B12319C67497D42A(::MemoryPack::MemoryPackReader& AE218F7B6DB3A24C)
	{
		return ((::System::Void(*)(::PVOID, ::MemoryPack::MemoryPackReader&))((::PBYTE)hIl2Cpp + A8CCF636BE42CF2F_B12319C67497D42A_OFFSET))(this, AE218F7B6DB3A24C);
	}

	::System::Void E37632D4C5A57DDE()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + A8CCF636BE42CF2F_E37632D4C5A57DDE_OFFSET))(this);
	}

	::System::Int32 E9C73925ED112F67(::System::Span_1<::System::UInt32> BB578268137759BE, ::System::Int32 E69A57FE9294A46A)
	{
		return ((::System::Int32(*)(::PVOID, ::System::Span_1<::System::UInt32>, ::System::Int32))((::PBYTE)hIl2Cpp + A8CCF636BE42CF2F_E9C73925ED112F67_OFFSET))(this, BB578268137759BE, E69A57FE9294A46A);
	}

	::System::Void A9024D72A76D014C(::System::Object* ECE6D5F0B189DD1A)
	{
		return ((::System::Void(*)(::PVOID, ::System::Object*))((::PBYTE)hIl2Cpp + A8CCF636BE42CF2F_A9024D72A76D014C_OFFSET))(this, ECE6D5F0B189DD1A);
	}

	::System::Void A906E0C799DE867D(::System::Collections::Generic::List_1<::System::UInt32>* FABA592543666837)
	{
		return ((::System::Void(*)(::PVOID, ::System::Collections::Generic::List_1<::System::UInt32>*))((::PBYTE)hIl2Cpp + A8CCF636BE42CF2F_A906E0C799DE867D_OFFSET))(this, FABA592543666837);
	}

	::System::Int32 E2D7DC2D88735744()
	{
		return ((::System::Int32(*)(::PVOID))((::PBYTE)hIl2Cpp + A8CCF636BE42CF2F_E2D7DC2D88735744_OFFSET))(this);
	}

	::System::Int32 F1F5B059B4817AB1()
	{
		return ((::System::Int32(*)(::PVOID))((::PBYTE)hIl2Cpp + A8CCF636BE42CF2F_F1F5B059B4817AB1_OFFSET))(this);
	}

	::System::Void BA9BF8C84FBFAF9C()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + A8CCF636BE42CF2F_BA9BF8C84FBFAF9C_OFFSET))(this);
	}

	::System::Void EEC32A73BEA7FF1C()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + A8CCF636BE42CF2F_EEC32A73BEA7FF1C_OFFSET))(this);
	}

	::System::Void E4690D9ED8E93987()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + A8CCF636BE42CF2F_E4690D9ED8E93987_OFFSET))(this);
	}

	::System::Int32 B1913F9D54A27195_1(::System::Span_1<::System::UInt32> BA51FE6B5520EDA9, ::System::Int32 BD97C0C885FFF891)
	{
		return ((::System::Int32(*)(::PVOID, ::System::Span_1<::System::UInt32>, ::System::Int32))((::PBYTE)hIl2Cpp + A8CCF636BE42CF2F_B1913F9D54A27195_1_OFFSET))(this, BA51FE6B5520EDA9, BD97C0C885FFF891);
	}

	::System::Void E9C73925ED112F67_1(::System::Collections::Generic::List_1<::AC21C7896C12C352*>* BB578268137759BE)
	{
		return ((::System::Void(*)(::PVOID, ::System::Collections::Generic::List_1<::AC21C7896C12C352*>*))((::PBYTE)hIl2Cpp + A8CCF636BE42CF2F_E9C73925ED112F67_1_OFFSET))(this, BB578268137759BE);
	}

	::System::Void B599F5AA23D077A4(::System::Object* BB578268137759BE)
	{
		return ((::System::Void(*)(::PVOID, ::System::Object*))((::PBYTE)hIl2Cpp + A8CCF636BE42CF2F_B599F5AA23D077A4_OFFSET))(this, BB578268137759BE);
	}

	::miHoYo::HYG::GameplayTasks::GameplayTask* AC7F3CB6F1411C55()
	{
		return ((::miHoYo::HYG::GameplayTasks::GameplayTask*(*)(::PVOID))((::PBYTE)hIl2Cpp + A8CCF636BE42CF2F_AC7F3CB6F1411C55_OFFSET))(this);
	}

	::System::Void FDBC99A9B0F49346(::MemoryPack::MemoryPackReader& BB578268137759BE)
	{
		return ((::System::Void(*)(::PVOID, ::MemoryPack::MemoryPackReader&))((::PBYTE)hIl2Cpp + A8CCF636BE42CF2F_FDBC99A9B0F49346_OFFSET))(this, BB578268137759BE);
	}

	::System::Object* FB954081520CF0B4()
	{
		return ((::System::Object*(*)(::PVOID))((::PBYTE)hIl2Cpp + A8CCF636BE42CF2F_FB954081520CF0B4_OFFSET))(this);
	}

	::System::Object* AD84D62685D0DADD()
	{
		return ((::System::Object*(*)(::PVOID))((::PBYTE)hIl2Cpp + A8CCF636BE42CF2F_AD84D62685D0DADD_OFFSET))(this);
	}
};
