#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/miHoYo/HYG/Entities/AttachmentRule.h"
#include "unitysdk/miHoYo/HYG/Scripting/TaskNode.h"
#include "unitysdk/MemoryPack/MemoryPackReader.h"
#include "unitysdk/System/Span_1.h"

class AC21C7896C12C352;
class F930FAFA5013950F;
namespace System { class Object; }
namespace System { class String; }
namespace System::Collections::Generic { template <typename T> class List_1; }
namespace miHoYo::HYG::GameplayTasks { class GameplayTask; }
namespace miHoYo::HYG::Scripting { class InDataEntityPort; }
namespace miHoYo::HYG::Scripting { class OutExecPort; }
namespace miHoYo::HYG::Scripting { template <typename T> class InDataPortWithField_1; }

#define FB930DDB3BA1867D_A31E187B6DBE3B9D_OFFSET UNITYSDK_OFFSET(0x8874220)
#define FB930DDB3BA1867D_A9024D72A76D014C_OFFSET UNITYSDK_OFFSET(0x8874040)
#define FB930DDB3BA1867D_AC0D1116928DCE9E_OFFSET UNITYSDK_OFFSET(0x8873400)
#define FB930DDB3BA1867D_AC7F3CB6F1411C55_OFFSET UNITYSDK_OFFSET(0x88741F0)
#define FB930DDB3BA1867D_AD84D62685D0DADD_OFFSET UNITYSDK_OFFSET(0x8874030)
#define FB930DDB3BA1867D_B12319C67497D42A_OFFSET UNITYSDK_OFFSET(0x8873A10)
#define FB930DDB3BA1867D_B1913F9D54A27195_1_OFFSET UNITYSDK_OFFSET(0x88742E0)
#define FB930DDB3BA1867D_B1913F9D54A27195_OFFSET UNITYSDK_OFFSET(0x8873E60)
#define FB930DDB3BA1867D_B599F5AA23D077A4_OFFSET UNITYSDK_OFFSET(0x8873650)
#define FB930DDB3BA1867D_E2D7DC2D88735744_OFFSET UNITYSDK_OFFSET(0x8873660)
#define FB930DDB3BA1867D_E37632D4C5A57DDE_OFFSET UNITYSDK_OFFSET(0x88734C0)
#define FB930DDB3BA1867D_E4690D9ED8E93987_OFFSET UNITYSDK_OFFSET(0x8874530)
#define FB930DDB3BA1867D_E9C73925ED112F67_1_OFFSET UNITYSDK_OFFSET(0x8874510)
#define FB930DDB3BA1867D_E9C73925ED112F67_OFFSET UNITYSDK_OFFSET(0x8873E50)
#define FB930DDB3BA1867D_EEC32A73BEA7FF1C_OFFSET UNITYSDK_OFFSET(0x8873BA0)
#define FB930DDB3BA1867D_F1F5B059B4817AB1_OFFSET UNITYSDK_OFFSET(0x8874200)
#define FB930DDB3BA1867D_FB954081520CF0B4_OFFSET UNITYSDK_OFFSET(0x88743F0)
#define FB930DDB3BA1867D_FDBC99A9B0F49346_OFFSET UNITYSDK_OFFSET(0x8874210)
#define FB930DDB3BA1867D__CTOR_OFFSET UNITYSDK_OFFSET(0x8873FE0)

inline static constexpr unsigned int FB930DDB3BA1867D_TypeDefinitionIndex = 19448;

class FB930DDB3BA1867D : public ::miHoYo::HYG::Scripting::TaskNode
{
public:
	::miHoYo::HYG::Scripting::InDataPortWithField_1<::miHoYo::HYG::Entities::AttachmentRule>* F6FAAC928F05BADC; // 0x40
	::miHoYo::HYG::Scripting::OutExecPort* A54EEA7D864E87D4; // 0x48
	::miHoYo::HYG::Scripting::OutExecPort* AE45CAC44E3384CA; // 0x50
	::miHoYo::HYG::Scripting::InDataEntityPort* F31620D915D5EC19; // 0x58
	::miHoYo::HYG::Scripting::InDataPortWithField_1<::System::String*>* EEA3E2B889B6419D; // 0x60
	::F930FAFA5013950F* A9775A4FAA6F08B4; // 0x68
	::miHoYo::HYG::Scripting::InDataEntityPort* F7B871CDEE2C8BBC; // 0x70

	::System::Void _ctor()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + FB930DDB3BA1867D__CTOR_OFFSET))(this);
	}

	::System::Void AC0D1116928DCE9E()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + FB930DDB3BA1867D_AC0D1116928DCE9E_OFFSET))(this);
	}

	::System::Void E37632D4C5A57DDE()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + FB930DDB3BA1867D_E37632D4C5A57DDE_OFFSET))(this);
	}

	::System::Void B599F5AA23D077A4(::System::Object* BB578268137759BE)
	{
		return ((::System::Void(*)(::PVOID, ::System::Object*))((::PBYTE)hIl2Cpp + FB930DDB3BA1867D_B599F5AA23D077A4_OFFSET))(this, BB578268137759BE);
	}

	::System::Int32 E2D7DC2D88735744()
	{
		return ((::System::Int32(*)(::PVOID))((::PBYTE)hIl2Cpp + FB930DDB3BA1867D_E2D7DC2D88735744_OFFSET))(this);
	}

	::System::Void B12319C67497D42A(::MemoryPack::MemoryPackReader& AE218F7B6DB3A24C)
	{
		return ((::System::Void(*)(::PVOID, ::MemoryPack::MemoryPackReader&))((::PBYTE)hIl2Cpp + FB930DDB3BA1867D_B12319C67497D42A_OFFSET))(this, AE218F7B6DB3A24C);
	}

	::System::Void EEC32A73BEA7FF1C()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + FB930DDB3BA1867D_EEC32A73BEA7FF1C_OFFSET))(this);
	}

	::System::Void E9C73925ED112F67(::System::Collections::Generic::List_1<::AC21C7896C12C352*>* BB578268137759BE)
	{
		return ((::System::Void(*)(::PVOID, ::System::Collections::Generic::List_1<::AC21C7896C12C352*>*))((::PBYTE)hIl2Cpp + FB930DDB3BA1867D_E9C73925ED112F67_OFFSET))(this, BB578268137759BE);
	}

	::System::Int32 B1913F9D54A27195(::System::Span_1<::System::UInt32> BA51FE6B5520EDA9, ::System::Int32 BD97C0C885FFF891)
	{
		return ((::System::Int32(*)(::PVOID, ::System::Span_1<::System::UInt32>, ::System::Int32))((::PBYTE)hIl2Cpp + FB930DDB3BA1867D_B1913F9D54A27195_OFFSET))(this, BA51FE6B5520EDA9, BD97C0C885FFF891);
	}

	::System::Object* AD84D62685D0DADD()
	{
		return ((::System::Object*(*)(::PVOID))((::PBYTE)hIl2Cpp + FB930DDB3BA1867D_AD84D62685D0DADD_OFFSET))(this);
	}

	::System::Void A9024D72A76D014C(::System::Object* ECE6D5F0B189DD1A)
	{
		return ((::System::Void(*)(::PVOID, ::System::Object*))((::PBYTE)hIl2Cpp + FB930DDB3BA1867D_A9024D72A76D014C_OFFSET))(this, ECE6D5F0B189DD1A);
	}

	::miHoYo::HYG::GameplayTasks::GameplayTask* AC7F3CB6F1411C55()
	{
		return ((::miHoYo::HYG::GameplayTasks::GameplayTask*(*)(::PVOID))((::PBYTE)hIl2Cpp + FB930DDB3BA1867D_AC7F3CB6F1411C55_OFFSET))(this);
	}

	::System::Int32 F1F5B059B4817AB1()
	{
		return ((::System::Int32(*)(::PVOID))((::PBYTE)hIl2Cpp + FB930DDB3BA1867D_F1F5B059B4817AB1_OFFSET))(this);
	}

	::System::Void FDBC99A9B0F49346(::MemoryPack::MemoryPackReader& BB578268137759BE)
	{
		return ((::System::Void(*)(::PVOID, ::MemoryPack::MemoryPackReader&))((::PBYTE)hIl2Cpp + FB930DDB3BA1867D_FDBC99A9B0F49346_OFFSET))(this, BB578268137759BE);
	}

	::System::Void A31E187B6DBE3B9D()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + FB930DDB3BA1867D_A31E187B6DBE3B9D_OFFSET))(this);
	}

	::System::Void B1913F9D54A27195_1(::System::Collections::Generic::List_1<::AC21C7896C12C352*>* AD9081CEA015AF42)
	{
		return ((::System::Void(*)(::PVOID, ::System::Collections::Generic::List_1<::AC21C7896C12C352*>*))((::PBYTE)hIl2Cpp + FB930DDB3BA1867D_B1913F9D54A27195_1_OFFSET))(this, AD9081CEA015AF42);
	}

	::System::Object* FB954081520CF0B4()
	{
		return ((::System::Object*(*)(::PVOID))((::PBYTE)hIl2Cpp + FB930DDB3BA1867D_FB954081520CF0B4_OFFSET))(this);
	}

	::System::Int32 E9C73925ED112F67_1(::System::Span_1<::System::UInt32> BB578268137759BE, ::System::Int32 E69A57FE9294A46A)
	{
		return ((::System::Int32(*)(::PVOID, ::System::Span_1<::System::UInt32>, ::System::Int32))((::PBYTE)hIl2Cpp + FB930DDB3BA1867D_E9C73925ED112F67_1_OFFSET))(this, BB578268137759BE, E69A57FE9294A46A);
	}

	::System::Void E4690D9ED8E93987()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + FB930DDB3BA1867D_E4690D9ED8E93987_OFFSET))(this);
	}
};
