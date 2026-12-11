#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/miHoYo/HYG/Scripting/TaskNode.h"
#include "unitysdk/MemoryPack/MemoryPackReader.h"
#include "unitysdk/System/Span_1.h"

class AC21C7896C12C352;
class B6000BF8B7A891C3;
namespace System { class Object; }
namespace System::Collections::Generic { template <typename T> class List_1; }
namespace miHoYo::HYG::GameplayTasks { class GameplayTask; }
namespace miHoYo::HYG::Scripting { class OutExecPort; }
namespace miHoYo::HYG::Scripting { template <typename T> class InDataPortWithField_1; }
namespace miHoYo::HYG::Scripting { template <typename T> class OutDataPort_1; }

#define FF9A658308C4D56D_A9024D72A76D014C_OFFSET UNITYSDK_OFFSET(0xD096540)
#define FF9A658308C4D56D_AC7F3CB6F1411C55_OFFSET UNITYSDK_OFFSET(0xD0968D0)
#define FF9A658308C4D56D_AD84D62685D0DADD_OFFSET UNITYSDK_OFFSET(0xD0968E0)
#define FF9A658308C4D56D_B12319C67497D42A_OFFSET UNITYSDK_OFFSET(0xD096900)
#define FF9A658308C4D56D_B1913F9D54A27195_1_OFFSET UNITYSDK_OFFSET(0xD096C20)
#define FF9A658308C4D56D_B1913F9D54A27195_OFFSET UNITYSDK_OFFSET(0xD0966A0)
#define FF9A658308C4D56D_B599F5AA23D077A4_OFFSET UNITYSDK_OFFSET(0xD096D30)
#define FF9A658308C4D56D_E2D7DC2D88735744_OFFSET UNITYSDK_OFFSET(0xD096200)
#define FF9A658308C4D56D_E2EAA3C3DF79B90B_OFFSET UNITYSDK_OFFSET(0xD0967F0)
#define FF9A658308C4D56D_E37632D4C5A57DDE_OFFSET UNITYSDK_OFFSET(0xD096460)
#define FF9A658308C4D56D_E4690D9ED8E93987_OFFSET UNITYSDK_OFFSET(0xD0968C0)
#define FF9A658308C4D56D_E9C73925ED112F67_1_OFFSET UNITYSDK_OFFSET(0xD0968F0)
#define FF9A658308C4D56D_E9C73925ED112F67_OFFSET UNITYSDK_OFFSET(0xD0967D0)
#define FF9A658308C4D56D_EEC32A73BEA7FF1C_OFFSET UNITYSDK_OFFSET(0xD096A40)
#define FF9A658308C4D56D_F1F5B059B4817AB1_OFFSET UNITYSDK_OFFSET(0xD096440)
#define FF9A658308C4D56D_FB954081520CF0B4_OFFSET UNITYSDK_OFFSET(0xD0960E0)
#define FF9A658308C4D56D_FDBC99A9B0F49346_OFFSET UNITYSDK_OFFSET(0xD096450)
#define FF9A658308C4D56D__CTOR_OFFSET UNITYSDK_OFFSET(0xD096D00)

inline static constexpr unsigned int FF9A658308C4D56D_TypeDefinitionIndex = 17163;

class FF9A658308C4D56D : public ::miHoYo::HYG::Scripting::TaskNode
{
public:
	::miHoYo::HYG::Scripting::OutExecPort* E0E017132A3AE99D; // 0x40
	::miHoYo::HYG::Scripting::InDataPortWithField_1<::System::Single>* F71C03EAE44BDD57; // 0x48
	::B6000BF8B7A891C3* A9775A4FAA6F08B4; // 0x50
	::miHoYo::HYG::Scripting::OutDataPort_1<::System::Boolean>* EF2D70F48B61E97E; // 0x58

	::System::Void _ctor()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + FF9A658308C4D56D__CTOR_OFFSET))(this);
	}

	::System::Object* FB954081520CF0B4()
	{
		return ((::System::Object*(*)(::PVOID))((::PBYTE)hIl2Cpp + FF9A658308C4D56D_FB954081520CF0B4_OFFSET))(this);
	}

	::System::Int32 E2D7DC2D88735744()
	{
		return ((::System::Int32(*)(::PVOID))((::PBYTE)hIl2Cpp + FF9A658308C4D56D_E2D7DC2D88735744_OFFSET))(this);
	}

	::System::Int32 F1F5B059B4817AB1()
	{
		return ((::System::Int32(*)(::PVOID))((::PBYTE)hIl2Cpp + FF9A658308C4D56D_F1F5B059B4817AB1_OFFSET))(this);
	}

	::System::Void FDBC99A9B0F49346(::MemoryPack::MemoryPackReader& BB578268137759BE)
	{
		return ((::System::Void(*)(::PVOID, ::MemoryPack::MemoryPackReader&))((::PBYTE)hIl2Cpp + FF9A658308C4D56D_FDBC99A9B0F49346_OFFSET))(this, BB578268137759BE);
	}

	::System::Void E37632D4C5A57DDE()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + FF9A658308C4D56D_E37632D4C5A57DDE_OFFSET))(this);
	}

	::System::Void A9024D72A76D014C(::System::Object* ECE6D5F0B189DD1A)
	{
		return ((::System::Void(*)(::PVOID, ::System::Object*))((::PBYTE)hIl2Cpp + FF9A658308C4D56D_A9024D72A76D014C_OFFSET))(this, ECE6D5F0B189DD1A);
	}

	::System::Int32 B1913F9D54A27195(::System::Span_1<::System::UInt32> BA51FE6B5520EDA9, ::System::Int32 BD97C0C885FFF891)
	{
		return ((::System::Int32(*)(::PVOID, ::System::Span_1<::System::UInt32>, ::System::Int32))((::PBYTE)hIl2Cpp + FF9A658308C4D56D_B1913F9D54A27195_OFFSET))(this, BA51FE6B5520EDA9, BD97C0C885FFF891);
	}

	::System::Int32 E9C73925ED112F67(::System::Span_1<::System::UInt32> BB578268137759BE, ::System::Int32 E69A57FE9294A46A)
	{
		return ((::System::Int32(*)(::PVOID, ::System::Span_1<::System::UInt32>, ::System::Int32))((::PBYTE)hIl2Cpp + FF9A658308C4D56D_E9C73925ED112F67_OFFSET))(this, BB578268137759BE, E69A57FE9294A46A);
	}

	::System::Void E2EAA3C3DF79B90B(::System::Boolean A54F67730372AB73)
	{
		return ((::System::Void(*)(::PVOID, ::System::Boolean))((::PBYTE)hIl2Cpp + FF9A658308C4D56D_E2EAA3C3DF79B90B_OFFSET))(this, A54F67730372AB73);
	}

	::System::Void E4690D9ED8E93987()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + FF9A658308C4D56D_E4690D9ED8E93987_OFFSET))(this);
	}

	::miHoYo::HYG::GameplayTasks::GameplayTask* AC7F3CB6F1411C55()
	{
		return ((::miHoYo::HYG::GameplayTasks::GameplayTask*(*)(::PVOID))((::PBYTE)hIl2Cpp + FF9A658308C4D56D_AC7F3CB6F1411C55_OFFSET))(this);
	}

	::System::Object* AD84D62685D0DADD()
	{
		return ((::System::Object*(*)(::PVOID))((::PBYTE)hIl2Cpp + FF9A658308C4D56D_AD84D62685D0DADD_OFFSET))(this);
	}

	::System::Void E9C73925ED112F67_1(::System::Collections::Generic::List_1<::AC21C7896C12C352*>* BB578268137759BE)
	{
		return ((::System::Void(*)(::PVOID, ::System::Collections::Generic::List_1<::AC21C7896C12C352*>*))((::PBYTE)hIl2Cpp + FF9A658308C4D56D_E9C73925ED112F67_1_OFFSET))(this, BB578268137759BE);
	}

	::System::Void B12319C67497D42A(::MemoryPack::MemoryPackReader& AE218F7B6DB3A24C)
	{
		return ((::System::Void(*)(::PVOID, ::MemoryPack::MemoryPackReader&))((::PBYTE)hIl2Cpp + FF9A658308C4D56D_B12319C67497D42A_OFFSET))(this, AE218F7B6DB3A24C);
	}

	::System::Void EEC32A73BEA7FF1C()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + FF9A658308C4D56D_EEC32A73BEA7FF1C_OFFSET))(this);
	}

	::System::Void B1913F9D54A27195_1(::System::Collections::Generic::List_1<::AC21C7896C12C352*>* AD9081CEA015AF42)
	{
		return ((::System::Void(*)(::PVOID, ::System::Collections::Generic::List_1<::AC21C7896C12C352*>*))((::PBYTE)hIl2Cpp + FF9A658308C4D56D_B1913F9D54A27195_1_OFFSET))(this, AD9081CEA015AF42);
	}

	::System::Void B599F5AA23D077A4(::System::Object* BB578268137759BE)
	{
		return ((::System::Void(*)(::PVOID, ::System::Object*))((::PBYTE)hIl2Cpp + FF9A658308C4D56D_B599F5AA23D077A4_OFFSET))(this, BB578268137759BE);
	}
};
