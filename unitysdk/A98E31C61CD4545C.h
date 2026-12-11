#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/miHoYo/HYG/Scripting/TaskNode.h"
#include "unitysdk/MemoryPack/MemoryPackReader.h"
#include "unitysdk/System/Span_1.h"

class AC21C7896C12C352;
class BF2D910FA653C3DC;
namespace System { class Object; }
namespace System::Collections::Generic { template <typename T> class List_1; }
namespace miHoYo::HYG::GameplayTasks { class GameplayTask; }
namespace miHoYo::HYG::Scripting { class InDataEntityPort; }
namespace miHoYo::HYG::Scripting { class OutExecPort; }
namespace miHoYo::HYG::Scripting { template <typename T> class InDataPortWithField_1; }
namespace miHoYo::HYG::Scripting { template <typename T> class OutDataPort_1; }

#define A98E31C61CD4545C_A9024D72A76D014C_OFFSET UNITYSDK_OFFSET(0xB03D090)
#define A98E31C61CD4545C_AC7F3CB6F1411C55_OFFSET UNITYSDK_OFFSET(0xB03D050)
#define A98E31C61CD4545C_AD84D62685D0DADD_OFFSET UNITYSDK_OFFSET(0xB03D270)
#define A98E31C61CD4545C_B12319C67497D42A_OFFSET UNITYSDK_OFFSET(0xB03D3E0)
#define A98E31C61CD4545C_B1913F9D54A27195_1_OFFSET UNITYSDK_OFFSET(0xB03D7A0)
#define A98E31C61CD4545C_B1913F9D54A27195_OFFSET UNITYSDK_OFFSET(0xB03D570)
#define A98E31C61CD4545C_B599F5AA23D077A4_OFFSET UNITYSDK_OFFSET(0xB03D3D0)
#define A98E31C61CD4545C_BC59D1F5EA9C61F5_OFFSET UNITYSDK_OFFSET(0xB03D290)
#define A98E31C61CD4545C_E2D7DC2D88735744_OFFSET UNITYSDK_OFFSET(0xB03D920)
#define A98E31C61CD4545C_E37632D4C5A57DDE_OFFSET UNITYSDK_OFFSET(0xB03CD40)
#define A98E31C61CD4545C_E4690D9ED8E93987_OFFSET UNITYSDK_OFFSET(0xB03D070)
#define A98E31C61CD4545C_E9C73925ED112F67_1_OFFSET UNITYSDK_OFFSET(0xB03D3B0)
#define A98E31C61CD4545C_E9C73925ED112F67_OFFSET UNITYSDK_OFFSET(0xB03D280)
#define A98E31C61CD4545C_EEC32A73BEA7FF1C_OFFSET UNITYSDK_OFFSET(0xB03CE50)
#define A98E31C61CD4545C_F1F5B059B4817AB1_OFFSET UNITYSDK_OFFSET(0xB03D080)
#define A98E31C61CD4545C_FB954081520CF0B4_OFFSET UNITYSDK_OFFSET(0xB03D680)
#define A98E31C61CD4545C_FDBC99A9B0F49346_OFFSET UNITYSDK_OFFSET(0xB03D060)
#define A98E31C61CD4545C__CTOR_OFFSET UNITYSDK_OFFSET(0xB03D240)

inline static constexpr unsigned int A98E31C61CD4545C_TypeDefinitionIndex = 5986;

class A98E31C61CD4545C : public ::miHoYo::HYG::Scripting::TaskNode
{
public:
	::miHoYo::HYG::Scripting::OutDataPort_1<::System::Int32>* A5BE89E5F8C4136A; // 0x40
	::miHoYo::HYG::Scripting::InDataEntityPort* AED553B1A37BB96A; // 0x48
	::miHoYo::HYG::Scripting::InDataPortWithField_1<::System::Boolean>* F9806EEC2815F9BB; // 0x50
	::miHoYo::HYG::Scripting::OutDataPort_1<::System::UInt32>* EB8F34632E47F057; // 0x58
	::BF2D910FA653C3DC* A9775A4FAA6F08B4; // 0x60
	::miHoYo::HYG::Scripting::OutExecPort* ECED50A84C524E52; // 0x68
	::miHoYo::HYG::Scripting::OutDataPort_1<::System::Int32>* BE9E0EEF5CF63240; // 0x70

	::System::Void _ctor()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + A98E31C61CD4545C__CTOR_OFFSET))(this);
	}

	::System::Void E37632D4C5A57DDE()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + A98E31C61CD4545C_E37632D4C5A57DDE_OFFSET))(this);
	}

	::System::Void EEC32A73BEA7FF1C()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + A98E31C61CD4545C_EEC32A73BEA7FF1C_OFFSET))(this);
	}

	::miHoYo::HYG::GameplayTasks::GameplayTask* AC7F3CB6F1411C55()
	{
		return ((::miHoYo::HYG::GameplayTasks::GameplayTask*(*)(::PVOID))((::PBYTE)hIl2Cpp + A98E31C61CD4545C_AC7F3CB6F1411C55_OFFSET))(this);
	}

	::System::Void FDBC99A9B0F49346(::MemoryPack::MemoryPackReader& BB578268137759BE)
	{
		return ((::System::Void(*)(::PVOID, ::MemoryPack::MemoryPackReader&))((::PBYTE)hIl2Cpp + A98E31C61CD4545C_FDBC99A9B0F49346_OFFSET))(this, BB578268137759BE);
	}

	::System::Void E4690D9ED8E93987()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + A98E31C61CD4545C_E4690D9ED8E93987_OFFSET))(this);
	}

	::System::Int32 F1F5B059B4817AB1()
	{
		return ((::System::Int32(*)(::PVOID))((::PBYTE)hIl2Cpp + A98E31C61CD4545C_F1F5B059B4817AB1_OFFSET))(this);
	}

	::System::Void A9024D72A76D014C(::System::Object* ECE6D5F0B189DD1A)
	{
		return ((::System::Void(*)(::PVOID, ::System::Object*))((::PBYTE)hIl2Cpp + A98E31C61CD4545C_A9024D72A76D014C_OFFSET))(this, ECE6D5F0B189DD1A);
	}

	::System::Object* AD84D62685D0DADD()
	{
		return ((::System::Object*(*)(::PVOID))((::PBYTE)hIl2Cpp + A98E31C61CD4545C_AD84D62685D0DADD_OFFSET))(this);
	}

	::System::Void E9C73925ED112F67(::System::Collections::Generic::List_1<::AC21C7896C12C352*>* BB578268137759BE)
	{
		return ((::System::Void(*)(::PVOID, ::System::Collections::Generic::List_1<::AC21C7896C12C352*>*))((::PBYTE)hIl2Cpp + A98E31C61CD4545C_E9C73925ED112F67_OFFSET))(this, BB578268137759BE);
	}

	::System::Void BC59D1F5EA9C61F5(::System::UInt32 E543546E3AFB03E0, ::System::Int32 B319A2F77C5FD841, ::System::Int32 F67751E0B1FBC6EB)
	{
		return ((::System::Void(*)(::PVOID, ::System::UInt32, ::System::Int32, ::System::Int32))((::PBYTE)hIl2Cpp + A98E31C61CD4545C_BC59D1F5EA9C61F5_OFFSET))(this, E543546E3AFB03E0, B319A2F77C5FD841, F67751E0B1FBC6EB);
	}

	::System::Int32 E9C73925ED112F67_1(::System::Span_1<::System::UInt32> BB578268137759BE, ::System::Int32 E69A57FE9294A46A)
	{
		return ((::System::Int32(*)(::PVOID, ::System::Span_1<::System::UInt32>, ::System::Int32))((::PBYTE)hIl2Cpp + A98E31C61CD4545C_E9C73925ED112F67_1_OFFSET))(this, BB578268137759BE, E69A57FE9294A46A);
	}

	::System::Void B599F5AA23D077A4(::System::Object* BB578268137759BE)
	{
		return ((::System::Void(*)(::PVOID, ::System::Object*))((::PBYTE)hIl2Cpp + A98E31C61CD4545C_B599F5AA23D077A4_OFFSET))(this, BB578268137759BE);
	}

	::System::Void B12319C67497D42A(::MemoryPack::MemoryPackReader& AE218F7B6DB3A24C)
	{
		return ((::System::Void(*)(::PVOID, ::MemoryPack::MemoryPackReader&))((::PBYTE)hIl2Cpp + A98E31C61CD4545C_B12319C67497D42A_OFFSET))(this, AE218F7B6DB3A24C);
	}

	::System::Void B1913F9D54A27195(::System::Collections::Generic::List_1<::AC21C7896C12C352*>* AD9081CEA015AF42)
	{
		return ((::System::Void(*)(::PVOID, ::System::Collections::Generic::List_1<::AC21C7896C12C352*>*))((::PBYTE)hIl2Cpp + A98E31C61CD4545C_B1913F9D54A27195_OFFSET))(this, AD9081CEA015AF42);
	}

	::System::Object* FB954081520CF0B4()
	{
		return ((::System::Object*(*)(::PVOID))((::PBYTE)hIl2Cpp + A98E31C61CD4545C_FB954081520CF0B4_OFFSET))(this);
	}

	::System::Int32 B1913F9D54A27195_1(::System::Span_1<::System::UInt32> BA51FE6B5520EDA9, ::System::Int32 BD97C0C885FFF891)
	{
		return ((::System::Int32(*)(::PVOID, ::System::Span_1<::System::UInt32>, ::System::Int32))((::PBYTE)hIl2Cpp + A98E31C61CD4545C_B1913F9D54A27195_1_OFFSET))(this, BA51FE6B5520EDA9, BD97C0C885FFF891);
	}

	::System::Int32 E2D7DC2D88735744()
	{
		return ((::System::Int32(*)(::PVOID))((::PBYTE)hIl2Cpp + A98E31C61CD4545C_E2D7DC2D88735744_OFFSET))(this);
	}
};
