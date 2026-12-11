#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/miHoYo/HYG/GameplayTags/GameplayTag.h"
#include "unitysdk/miHoYo/HYG/Scripting/TaskNode.h"
#include "unitysdk/MemoryPack/MemoryPackReader.h"
#include "unitysdk/System/Span_1.h"

class AC21C7896C12C352;
class B0552712476C74A3;
namespace System { class Object; }
namespace System::Collections::Generic { template <typename T> class List_1; }
namespace miHoYo::HYG::GameplayTasks { class GameplayTask; }
namespace miHoYo::HYG::Scripting { class InDataEntityPort; }
namespace miHoYo::HYG::Scripting { class OutExecPort; }
namespace miHoYo::HYG::Scripting { template <typename T> class InDataPortWithField_1; }

#define F6E830F8917382D5_A8368B8FFBD4BB37_OFFSET UNITYSDK_OFFSET(0x8AB8C40)
#define F6E830F8917382D5_A9024D72A76D014C_OFFSET UNITYSDK_OFFSET(0x8AB92F0)
#define F6E830F8917382D5_AC7F3CB6F1411C55_OFFSET UNITYSDK_OFFSET(0x8AB92E0)
#define F6E830F8917382D5_AD84D62685D0DADD_OFFSET UNITYSDK_OFFSET(0x8AB8D50)
#define F6E830F8917382D5_B12319C67497D42A_OFFSET UNITYSDK_OFFSET(0x8AB8D60)
#define F6E830F8917382D5_B1913F9D54A27195_1_OFFSET UNITYSDK_OFFSET(0x8AB9190)
#define F6E830F8917382D5_B1913F9D54A27195_OFFSET UNITYSDK_OFFSET(0x8AB8A20)
#define F6E830F8917382D5_B599F5AA23D077A4_OFFSET UNITYSDK_OFFSET(0x8AB8D40)
#define F6E830F8917382D5_E2D7DC2D88735744_OFFSET UNITYSDK_OFFSET(0x8AB8EC0)
#define F6E830F8917382D5_E37632D4C5A57DDE_OFFSET UNITYSDK_OFFSET(0x8AB8B10)
#define F6E830F8917382D5_E4690D9ED8E93987_OFFSET UNITYSDK_OFFSET(0x8AB8D00)
#define F6E830F8917382D5_E9C73925ED112F67_1_OFFSET UNITYSDK_OFFSET(0x8AB96A0)
#define F6E830F8917382D5_E9C73925ED112F67_OFFSET UNITYSDK_OFFSET(0x8AB9170)
#define F6E830F8917382D5_EEC32A73BEA7FF1C_OFFSET UNITYSDK_OFFSET(0x8AB9470)
#define F6E830F8917382D5_F1F5B059B4817AB1_OFFSET UNITYSDK_OFFSET(0x8AB8EB0)
#define F6E830F8917382D5_FB954081520CF0B4_OFFSET UNITYSDK_OFFSET(0x8AB96B0)
#define F6E830F8917382D5_FDBC99A9B0F49346_OFFSET UNITYSDK_OFFSET(0x8AB9460)
#define F6E830F8917382D5__CTOR_OFFSET UNITYSDK_OFFSET(0x8AB8D10)

inline static constexpr unsigned int F6E830F8917382D5_TypeDefinitionIndex = 20400;

class F6E830F8917382D5 : public ::miHoYo::HYG::Scripting::TaskNode
{
public:
	::miHoYo::HYG::Scripting::OutExecPort* E2B4176FDFDF2301; // 0x40
	::miHoYo::HYG::Scripting::InDataPortWithField_1<::miHoYo::HYG::GameplayTags::GameplayTag>* BE7D6125AEBA623B; // 0x48
	::miHoYo::HYG::Scripting::InDataEntityPort* A729875DF9D84702; // 0x50
	::B0552712476C74A3* A9775A4FAA6F08B4; // 0x58
	::miHoYo::HYG::Scripting::InDataPortWithField_1<::System::Boolean>* AD4CC9503CA5A808; // 0x60

	::System::Void _ctor()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + F6E830F8917382D5__CTOR_OFFSET))(this);
	}

	::System::Void B1913F9D54A27195(::System::Collections::Generic::List_1<::AC21C7896C12C352*>* AD9081CEA015AF42)
	{
		return ((::System::Void(*)(::PVOID, ::System::Collections::Generic::List_1<::AC21C7896C12C352*>*))((::PBYTE)hIl2Cpp + F6E830F8917382D5_B1913F9D54A27195_OFFSET))(this, AD9081CEA015AF42);
	}

	::System::Void E37632D4C5A57DDE()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + F6E830F8917382D5_E37632D4C5A57DDE_OFFSET))(this);
	}

	::System::Void A8368B8FFBD4BB37()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + F6E830F8917382D5_A8368B8FFBD4BB37_OFFSET))(this);
	}

	::System::Void E4690D9ED8E93987()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + F6E830F8917382D5_E4690D9ED8E93987_OFFSET))(this);
	}

	::System::Void B599F5AA23D077A4(::System::Object* BB578268137759BE)
	{
		return ((::System::Void(*)(::PVOID, ::System::Object*))((::PBYTE)hIl2Cpp + F6E830F8917382D5_B599F5AA23D077A4_OFFSET))(this, BB578268137759BE);
	}

	::System::Object* AD84D62685D0DADD()
	{
		return ((::System::Object*(*)(::PVOID))((::PBYTE)hIl2Cpp + F6E830F8917382D5_AD84D62685D0DADD_OFFSET))(this);
	}

	::System::Void B12319C67497D42A(::MemoryPack::MemoryPackReader& AE218F7B6DB3A24C)
	{
		return ((::System::Void(*)(::PVOID, ::MemoryPack::MemoryPackReader&))((::PBYTE)hIl2Cpp + F6E830F8917382D5_B12319C67497D42A_OFFSET))(this, AE218F7B6DB3A24C);
	}

	::System::Int32 F1F5B059B4817AB1()
	{
		return ((::System::Int32(*)(::PVOID))((::PBYTE)hIl2Cpp + F6E830F8917382D5_F1F5B059B4817AB1_OFFSET))(this);
	}

	::System::Int32 E2D7DC2D88735744()
	{
		return ((::System::Int32(*)(::PVOID))((::PBYTE)hIl2Cpp + F6E830F8917382D5_E2D7DC2D88735744_OFFSET))(this);
	}

	::System::Int32 E9C73925ED112F67(::System::Span_1<::System::UInt32> BB578268137759BE, ::System::Int32 E69A57FE9294A46A)
	{
		return ((::System::Int32(*)(::PVOID, ::System::Span_1<::System::UInt32>, ::System::Int32))((::PBYTE)hIl2Cpp + F6E830F8917382D5_E9C73925ED112F67_OFFSET))(this, BB578268137759BE, E69A57FE9294A46A);
	}

	::System::Int32 B1913F9D54A27195_1(::System::Span_1<::System::UInt32> BA51FE6B5520EDA9, ::System::Int32 BD97C0C885FFF891)
	{
		return ((::System::Int32(*)(::PVOID, ::System::Span_1<::System::UInt32>, ::System::Int32))((::PBYTE)hIl2Cpp + F6E830F8917382D5_B1913F9D54A27195_1_OFFSET))(this, BA51FE6B5520EDA9, BD97C0C885FFF891);
	}

	::miHoYo::HYG::GameplayTasks::GameplayTask* AC7F3CB6F1411C55()
	{
		return ((::miHoYo::HYG::GameplayTasks::GameplayTask*(*)(::PVOID))((::PBYTE)hIl2Cpp + F6E830F8917382D5_AC7F3CB6F1411C55_OFFSET))(this);
	}

	::System::Void A9024D72A76D014C(::System::Object* ECE6D5F0B189DD1A)
	{
		return ((::System::Void(*)(::PVOID, ::System::Object*))((::PBYTE)hIl2Cpp + F6E830F8917382D5_A9024D72A76D014C_OFFSET))(this, ECE6D5F0B189DD1A);
	}

	::System::Void FDBC99A9B0F49346(::MemoryPack::MemoryPackReader& BB578268137759BE)
	{
		return ((::System::Void(*)(::PVOID, ::MemoryPack::MemoryPackReader&))((::PBYTE)hIl2Cpp + F6E830F8917382D5_FDBC99A9B0F49346_OFFSET))(this, BB578268137759BE);
	}

	::System::Void EEC32A73BEA7FF1C()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + F6E830F8917382D5_EEC32A73BEA7FF1C_OFFSET))(this);
	}

	::System::Void E9C73925ED112F67_1(::System::Collections::Generic::List_1<::AC21C7896C12C352*>* BB578268137759BE)
	{
		return ((::System::Void(*)(::PVOID, ::System::Collections::Generic::List_1<::AC21C7896C12C352*>*))((::PBYTE)hIl2Cpp + F6E830F8917382D5_E9C73925ED112F67_1_OFFSET))(this, BB578268137759BE);
	}

	::System::Object* FB954081520CF0B4()
	{
		return ((::System::Object*(*)(::PVOID))((::PBYTE)hIl2Cpp + F6E830F8917382D5_FB954081520CF0B4_OFFSET))(this);
	}
};
