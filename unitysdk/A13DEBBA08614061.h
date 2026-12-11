#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/miHoYo/HYG/Scripting/TaskNode.h"
#include "unitysdk/MemoryPack/MemoryPackReader.h"
#include "unitysdk/System/Span_1.h"

class AC21C7896C12C352;
class E76F929EE06CD93A;
namespace System { class Object; }
namespace System::Collections::Generic { template <typename T> class List_1; }
namespace miHoYo::HYG::GameplayTasks { class GameplayTask; }
namespace miHoYo::HYG::Scripting { class InDataEntityPort; }
namespace miHoYo::HYG::Scripting { class InDataVector3Port; }
namespace miHoYo::HYG::Scripting { class OutExecPort; }
namespace miHoYo::HYG::Scripting { template <typename T> class InDataPortWithField_1; }

#define A13DEBBA08614061_A9024D72A76D014C_OFFSET UNITYSDK_OFFSET(0xBF9C9D0)
#define A13DEBBA08614061_AC7F3CB6F1411C55_OFFSET UNITYSDK_OFFSET(0xBF9C830)
#define A13DEBBA08614061_AD84D62685D0DADD_OFFSET UNITYSDK_OFFSET(0xBF9CFB0)
#define A13DEBBA08614061_B12319C67497D42A_OFFSET UNITYSDK_OFFSET(0xBF9C840)
#define A13DEBBA08614061_B1913F9D54A27195_1_OFFSET UNITYSDK_OFFSET(0xBF9D540)
#define A13DEBBA08614061_B1913F9D54A27195_OFFSET UNITYSDK_OFFSET(0xBF9CE40)
#define A13DEBBA08614061_B599F5AA23D077A4_OFFSET UNITYSDK_OFFSET(0xBF9D650)
#define A13DEBBA08614061_BACEA615DD5C1DC4_OFFSET UNITYSDK_OFFSET(0xBF9CFC0)
#define A13DEBBA08614061_E2D7DC2D88735744_OFFSET UNITYSDK_OFFSET(0xBF9D210)
#define A13DEBBA08614061_E37632D4C5A57DDE_OFFSET UNITYSDK_OFFSET(0xBF9D080)
#define A13DEBBA08614061_E4690D9ED8E93987_OFFSET UNITYSDK_OFFSET(0xBF9C9C0)
#define A13DEBBA08614061_E9C73925ED112F67_1_OFFSET UNITYSDK_OFFSET(0xBF9D640)
#define A13DEBBA08614061_E9C73925ED112F67_OFFSET UNITYSDK_OFFSET(0xBF9CB40)
#define A13DEBBA08614061_EEC32A73BEA7FF1C_OFFSET UNITYSDK_OFFSET(0xBF9CB60)
#define A13DEBBA08614061_F1F5B059B4817AB1_OFFSET UNITYSDK_OFFSET(0xBF9C9B0)
#define A13DEBBA08614061_FB954081520CF0B4_OFFSET UNITYSDK_OFFSET(0xBF9CD40)
#define A13DEBBA08614061_FDBC99A9B0F49346_OFFSET UNITYSDK_OFFSET(0xBF9CD30)
#define A13DEBBA08614061__CTOR_OFFSET UNITYSDK_OFFSET(0xBF9D1E0)

inline static constexpr unsigned int A13DEBBA08614061_TypeDefinitionIndex = 1175;

class A13DEBBA08614061 : public ::miHoYo::HYG::Scripting::TaskNode
{
public:
	::miHoYo::HYG::Scripting::InDataPortWithField_1<::System::Single>* F34BC3FF7F145A50; // 0x40
	::miHoYo::HYG::Scripting::InDataVector3Port* A47197AF682E2B42; // 0x48
	::miHoYo::HYG::Scripting::InDataPortWithField_1<::System::Single>* E356CA1A231B0606; // 0x50
	::miHoYo::HYG::Scripting::InDataEntityPort* AED553B1A37BB96A; // 0x58
	::miHoYo::HYG::Scripting::OutExecPort* F431FBC6654ED8B5; // 0x60
	::E76F929EE06CD93A* A9775A4FAA6F08B4; // 0x68

	::System::Void _ctor()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + A13DEBBA08614061__CTOR_OFFSET))(this);
	}

	::miHoYo::HYG::GameplayTasks::GameplayTask* AC7F3CB6F1411C55()
	{
		return ((::miHoYo::HYG::GameplayTasks::GameplayTask*(*)(::PVOID))((::PBYTE)hIl2Cpp + A13DEBBA08614061_AC7F3CB6F1411C55_OFFSET))(this);
	}

	::System::Void B12319C67497D42A(::MemoryPack::MemoryPackReader& AE218F7B6DB3A24C)
	{
		return ((::System::Void(*)(::PVOID, ::MemoryPack::MemoryPackReader&))((::PBYTE)hIl2Cpp + A13DEBBA08614061_B12319C67497D42A_OFFSET))(this, AE218F7B6DB3A24C);
	}

	::System::Int32 F1F5B059B4817AB1()
	{
		return ((::System::Int32(*)(::PVOID))((::PBYTE)hIl2Cpp + A13DEBBA08614061_F1F5B059B4817AB1_OFFSET))(this);
	}

	::System::Void E4690D9ED8E93987()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + A13DEBBA08614061_E4690D9ED8E93987_OFFSET))(this);
	}

	::System::Void A9024D72A76D014C(::System::Object* ECE6D5F0B189DD1A)
	{
		return ((::System::Void(*)(::PVOID, ::System::Object*))((::PBYTE)hIl2Cpp + A13DEBBA08614061_A9024D72A76D014C_OFFSET))(this, ECE6D5F0B189DD1A);
	}

	::System::Int32 E9C73925ED112F67(::System::Span_1<::System::UInt32> BB578268137759BE, ::System::Int32 E69A57FE9294A46A)
	{
		return ((::System::Int32(*)(::PVOID, ::System::Span_1<::System::UInt32>, ::System::Int32))((::PBYTE)hIl2Cpp + A13DEBBA08614061_E9C73925ED112F67_OFFSET))(this, BB578268137759BE, E69A57FE9294A46A);
	}

	::System::Void EEC32A73BEA7FF1C()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + A13DEBBA08614061_EEC32A73BEA7FF1C_OFFSET))(this);
	}

	::System::Void FDBC99A9B0F49346(::MemoryPack::MemoryPackReader& BB578268137759BE)
	{
		return ((::System::Void(*)(::PVOID, ::MemoryPack::MemoryPackReader&))((::PBYTE)hIl2Cpp + A13DEBBA08614061_FDBC99A9B0F49346_OFFSET))(this, BB578268137759BE);
	}

	::System::Object* FB954081520CF0B4()
	{
		return ((::System::Object*(*)(::PVOID))((::PBYTE)hIl2Cpp + A13DEBBA08614061_FB954081520CF0B4_OFFSET))(this);
	}

	::System::Int32 B1913F9D54A27195(::System::Span_1<::System::UInt32> BA51FE6B5520EDA9, ::System::Int32 BD97C0C885FFF891)
	{
		return ((::System::Int32(*)(::PVOID, ::System::Span_1<::System::UInt32>, ::System::Int32))((::PBYTE)hIl2Cpp + A13DEBBA08614061_B1913F9D54A27195_OFFSET))(this, BA51FE6B5520EDA9, BD97C0C885FFF891);
	}

	::System::Object* AD84D62685D0DADD()
	{
		return ((::System::Object*(*)(::PVOID))((::PBYTE)hIl2Cpp + A13DEBBA08614061_AD84D62685D0DADD_OFFSET))(this);
	}

	::System::Void BACEA615DD5C1DC4()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + A13DEBBA08614061_BACEA615DD5C1DC4_OFFSET))(this);
	}

	::System::Void E37632D4C5A57DDE()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + A13DEBBA08614061_E37632D4C5A57DDE_OFFSET))(this);
	}

	::System::Int32 E2D7DC2D88735744()
	{
		return ((::System::Int32(*)(::PVOID))((::PBYTE)hIl2Cpp + A13DEBBA08614061_E2D7DC2D88735744_OFFSET))(this);
	}

	::System::Void B1913F9D54A27195_1(::System::Collections::Generic::List_1<::AC21C7896C12C352*>* AD9081CEA015AF42)
	{
		return ((::System::Void(*)(::PVOID, ::System::Collections::Generic::List_1<::AC21C7896C12C352*>*))((::PBYTE)hIl2Cpp + A13DEBBA08614061_B1913F9D54A27195_1_OFFSET))(this, AD9081CEA015AF42);
	}

	::System::Void E9C73925ED112F67_1(::System::Collections::Generic::List_1<::AC21C7896C12C352*>* BB578268137759BE)
	{
		return ((::System::Void(*)(::PVOID, ::System::Collections::Generic::List_1<::AC21C7896C12C352*>*))((::PBYTE)hIl2Cpp + A13DEBBA08614061_E9C73925ED112F67_1_OFFSET))(this, BB578268137759BE);
	}

	::System::Void B599F5AA23D077A4(::System::Object* BB578268137759BE)
	{
		return ((::System::Void(*)(::PVOID, ::System::Object*))((::PBYTE)hIl2Cpp + A13DEBBA08614061_B599F5AA23D077A4_OFFSET))(this, BB578268137759BE);
	}
};
