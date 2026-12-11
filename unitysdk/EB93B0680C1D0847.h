#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/miHoYo/HYG/Entities/EndPlayReason.h"
#include "unitysdk/miHoYo/HYG/Entities/Entity.h"
#include "unitysdk/miHoYo/HYG/Scripting/TaskNode.h"
#include "unitysdk/MemoryPack/MemoryPackReader.h"
#include "unitysdk/System/Span_1.h"

class AC21C7896C12C352;
class B0B26763991632CA;
namespace System { class Object; }
namespace System::Collections::Generic { template <typename T> class List_1; }
namespace miHoYo::HYG::GameplayTasks { class GameplayTask; }
namespace miHoYo::HYG::Scripting { class InDataEntityPort; }
namespace miHoYo::HYG::Scripting { class OutExecPort; }
namespace miHoYo::HYG::Scripting { template <typename T> class OutDataPort_1; }

#define EB93B0680C1D0847_A9024D72A76D014C_OFFSET UNITYSDK_OFFSET(0x8C0F330)
#define EB93B0680C1D0847_AC7F3CB6F1411C55_OFFSET UNITYSDK_OFFSET(0x8C0EF30)
#define EB93B0680C1D0847_AD84D62685D0DADD_OFFSET UNITYSDK_OFFSET(0x8C0EF40)
#define EB93B0680C1D0847_B12319C67497D42A_OFFSET UNITYSDK_OFFSET(0x8C0F1D0)
#define EB93B0680C1D0847_B1913F9D54A27195_1_OFFSET UNITYSDK_OFFSET(0x8C0F080)
#define EB93B0680C1D0847_B1913F9D54A27195_OFFSET UNITYSDK_OFFSET(0x8C0E970)
#define EB93B0680C1D0847_B599F5AA23D077A4_OFFSET UNITYSDK_OFFSET(0x8C0ED20)
#define EB93B0680C1D0847_BE5BD888CB942D9D_OFFSET UNITYSDK_OFFSET(0x8C0E830)
#define EB93B0680C1D0847_E2D7DC2D88735744_OFFSET UNITYSDK_OFFSET(0x8C0EA70)
#define EB93B0680C1D0847_E37632D4C5A57DDE_OFFSET UNITYSDK_OFFSET(0x8C0EF60)
#define EB93B0680C1D0847_E4690D9ED8E93987_OFFSET UNITYSDK_OFFSET(0x8C0EF50)
#define EB93B0680C1D0847_E9C73925ED112F67_1_OFFSET UNITYSDK_OFFSET(0x8C0F5C0)
#define EB93B0680C1D0847_E9C73925ED112F67_OFFSET UNITYSDK_OFFSET(0x8C0F040)
#define EB93B0680C1D0847_EEC32A73BEA7FF1C_OFFSET UNITYSDK_OFFSET(0x8C0ED30)
#define EB93B0680C1D0847_F1F5B059B4817AB1_OFFSET UNITYSDK_OFFSET(0x8C0EA60)
#define EB93B0680C1D0847_FB954081520CF0B4_OFFSET UNITYSDK_OFFSET(0x8C0F4A0)
#define EB93B0680C1D0847_FDBC99A9B0F49346_OFFSET UNITYSDK_OFFSET(0x8C0F320)
#define EB93B0680C1D0847__CTOR_OFFSET UNITYSDK_OFFSET(0x8C0F050)

inline static constexpr unsigned int EB93B0680C1D0847_TypeDefinitionIndex = 2044;

class EB93B0680C1D0847 : public ::miHoYo::HYG::Scripting::TaskNode
{
public:
	::miHoYo::HYG::Scripting::InDataEntityPort* AED553B1A37BB96A; // 0x40
	::miHoYo::HYG::Scripting::OutExecPort* BB8BF304DFFACA3B; // 0x48
	::B0B26763991632CA* A9775A4FAA6F08B4; // 0x50
	::miHoYo::HYG::Scripting::OutDataPort_1<::miHoYo::HYG::Entities::Entity>* AA05220849732B6F; // 0x58
	::miHoYo::HYG::Scripting::OutDataPort_1<::miHoYo::HYG::Entities::EndPlayReason>* B95FC090B307722B; // 0x60

	::System::Void _ctor()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + EB93B0680C1D0847__CTOR_OFFSET))(this);
	}

	::System::Void BE5BD888CB942D9D(::miHoYo::HYG::Entities::Entity F4739B06BCF7C25D, ::miHoYo::HYG::Entities::EndPlayReason B027D563FFF79F52)
	{
		return ((::System::Void(*)(::PVOID, ::miHoYo::HYG::Entities::Entity, ::miHoYo::HYG::Entities::EndPlayReason))((::PBYTE)hIl2Cpp + EB93B0680C1D0847_BE5BD888CB942D9D_OFFSET))(this, F4739B06BCF7C25D, B027D563FFF79F52);
	}

	::System::Void B1913F9D54A27195(::System::Collections::Generic::List_1<::AC21C7896C12C352*>* AD9081CEA015AF42)
	{
		return ((::System::Void(*)(::PVOID, ::System::Collections::Generic::List_1<::AC21C7896C12C352*>*))((::PBYTE)hIl2Cpp + EB93B0680C1D0847_B1913F9D54A27195_OFFSET))(this, AD9081CEA015AF42);
	}

	::System::Int32 F1F5B059B4817AB1()
	{
		return ((::System::Int32(*)(::PVOID))((::PBYTE)hIl2Cpp + EB93B0680C1D0847_F1F5B059B4817AB1_OFFSET))(this);
	}

	::System::Int32 E2D7DC2D88735744()
	{
		return ((::System::Int32(*)(::PVOID))((::PBYTE)hIl2Cpp + EB93B0680C1D0847_E2D7DC2D88735744_OFFSET))(this);
	}

	::System::Void B599F5AA23D077A4(::System::Object* BB578268137759BE)
	{
		return ((::System::Void(*)(::PVOID, ::System::Object*))((::PBYTE)hIl2Cpp + EB93B0680C1D0847_B599F5AA23D077A4_OFFSET))(this, BB578268137759BE);
	}

	::System::Void EEC32A73BEA7FF1C()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + EB93B0680C1D0847_EEC32A73BEA7FF1C_OFFSET))(this);
	}

	::miHoYo::HYG::GameplayTasks::GameplayTask* AC7F3CB6F1411C55()
	{
		return ((::miHoYo::HYG::GameplayTasks::GameplayTask*(*)(::PVOID))((::PBYTE)hIl2Cpp + EB93B0680C1D0847_AC7F3CB6F1411C55_OFFSET))(this);
	}

	::System::Object* AD84D62685D0DADD()
	{
		return ((::System::Object*(*)(::PVOID))((::PBYTE)hIl2Cpp + EB93B0680C1D0847_AD84D62685D0DADD_OFFSET))(this);
	}

	::System::Void E4690D9ED8E93987()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + EB93B0680C1D0847_E4690D9ED8E93987_OFFSET))(this);
	}

	::System::Void E37632D4C5A57DDE()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + EB93B0680C1D0847_E37632D4C5A57DDE_OFFSET))(this);
	}

	::System::Void E9C73925ED112F67(::System::Collections::Generic::List_1<::AC21C7896C12C352*>* BB578268137759BE)
	{
		return ((::System::Void(*)(::PVOID, ::System::Collections::Generic::List_1<::AC21C7896C12C352*>*))((::PBYTE)hIl2Cpp + EB93B0680C1D0847_E9C73925ED112F67_OFFSET))(this, BB578268137759BE);
	}

	::System::Int32 B1913F9D54A27195_1(::System::Span_1<::System::UInt32> BA51FE6B5520EDA9, ::System::Int32 BD97C0C885FFF891)
	{
		return ((::System::Int32(*)(::PVOID, ::System::Span_1<::System::UInt32>, ::System::Int32))((::PBYTE)hIl2Cpp + EB93B0680C1D0847_B1913F9D54A27195_1_OFFSET))(this, BA51FE6B5520EDA9, BD97C0C885FFF891);
	}

	::System::Void B12319C67497D42A(::MemoryPack::MemoryPackReader& AE218F7B6DB3A24C)
	{
		return ((::System::Void(*)(::PVOID, ::MemoryPack::MemoryPackReader&))((::PBYTE)hIl2Cpp + EB93B0680C1D0847_B12319C67497D42A_OFFSET))(this, AE218F7B6DB3A24C);
	}

	::System::Void FDBC99A9B0F49346(::MemoryPack::MemoryPackReader& BB578268137759BE)
	{
		return ((::System::Void(*)(::PVOID, ::MemoryPack::MemoryPackReader&))((::PBYTE)hIl2Cpp + EB93B0680C1D0847_FDBC99A9B0F49346_OFFSET))(this, BB578268137759BE);
	}

	::System::Void A9024D72A76D014C(::System::Object* ECE6D5F0B189DD1A)
	{
		return ((::System::Void(*)(::PVOID, ::System::Object*))((::PBYTE)hIl2Cpp + EB93B0680C1D0847_A9024D72A76D014C_OFFSET))(this, ECE6D5F0B189DD1A);
	}

	::System::Object* FB954081520CF0B4()
	{
		return ((::System::Object*(*)(::PVOID))((::PBYTE)hIl2Cpp + EB93B0680C1D0847_FB954081520CF0B4_OFFSET))(this);
	}

	::System::Int32 E9C73925ED112F67_1(::System::Span_1<::System::UInt32> BB578268137759BE, ::System::Int32 E69A57FE9294A46A)
	{
		return ((::System::Int32(*)(::PVOID, ::System::Span_1<::System::UInt32>, ::System::Int32))((::PBYTE)hIl2Cpp + EB93B0680C1D0847_E9C73925ED112F67_1_OFFSET))(this, BB578268137759BE, E69A57FE9294A46A);
	}
};
