#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/miHoYo/HYG/Scripting/ActionNode.h"
#include "unitysdk/MemoryPack/MemoryPackReader.h"
#include "unitysdk/System/Span_1.h"

class AC21C7896C12C352;
namespace System { class Object; }
namespace System::Collections::Generic { template <typename T> class List_1; }
namespace miHoYo::HYG::Scripting { class InDataEntityPort; }
namespace miHoYo::HYG::Scripting { template <typename T> class InDataPortWithField_1; }
namespace miHoYo::HYG::Scripting { template <typename T> class OutDataPort_1; }

#define B56867DC8E063850_A9024D72A76D014C_OFFSET UNITYSDK_OFFSET(0xAC9C390)
#define B56867DC8E063850_AD84D62685D0DADD_OFFSET UNITYSDK_OFFSET(0xAC9C6B0)
#define B56867DC8E063850_B12319C67497D42A_OFFSET UNITYSDK_OFFSET(0xAC9C6D0)
#define B56867DC8E063850_B1913F9D54A27195_1_OFFSET UNITYSDK_OFFSET(0xAC9CB30)
#define B56867DC8E063850_B1913F9D54A27195_OFFSET UNITYSDK_OFFSET(0xAC9CA50)
#define B56867DC8E063850_B599F5AA23D077A4_OFFSET UNITYSDK_OFFSET(0xAC9C4D0)
#define B56867DC8E063850_E2D7DC2D88735744_OFFSET UNITYSDK_OFFSET(0xAC9C810)
#define B56867DC8E063850_E9C73925ED112F67_1_OFFSET UNITYSDK_OFFSET(0xAC9C2A0)
#define B56867DC8E063850_E9C73925ED112F67_OFFSET UNITYSDK_OFFSET(0xAC9C290)
#define B56867DC8E063850_ECDF9C59762D65DB_OFFSET UNITYSDK_OFFSET(0xAC9C2C0)
#define B56867DC8E063850_F1F5B059B4817AB1_OFFSET UNITYSDK_OFFSET(0xAC9C6C0)
#define B56867DC8E063850_F7B3112E822B49CC_OFFSET UNITYSDK_OFFSET(0xAC9C600)
#define B56867DC8E063850_FB954081520CF0B4_OFFSET UNITYSDK_OFFSET(0xAC9C4E0)
#define B56867DC8E063850_FDBC99A9B0F49346_OFFSET UNITYSDK_OFFSET(0xAC9C5F0)
#define B56867DC8E063850__CTOR_OFFSET UNITYSDK_OFFSET(0xAC9CC60)

inline static constexpr unsigned int B56867DC8E063850_TypeDefinitionIndex = 4779;

class B56867DC8E063850 : public ::miHoYo::HYG::Scripting::ActionNode
{
public:
	::miHoYo::HYG::Scripting::OutDataPort_1<::System::Boolean>* B9C369D0FEA1505B; // 0x38
	::miHoYo::HYG::Scripting::InDataEntityPort* A729875DF9D84702; // 0x40
	::miHoYo::HYG::Scripting::InDataPortWithField_1<::System::Boolean>* A22745965382A559; // 0x48
	::System::Boolean B060AEFAD08F24A2; // 0x50

	::System::Void _ctor()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + B56867DC8E063850__CTOR_OFFSET))(this);
	}

	::System::Void E9C73925ED112F67(::System::Collections::Generic::List_1<::AC21C7896C12C352*>* BB578268137759BE)
	{
		return ((::System::Void(*)(::PVOID, ::System::Collections::Generic::List_1<::AC21C7896C12C352*>*))((::PBYTE)hIl2Cpp + B56867DC8E063850_E9C73925ED112F67_OFFSET))(this, BB578268137759BE);
	}

	::System::Int32 E9C73925ED112F67_1(::System::Span_1<::System::UInt32> BB578268137759BE, ::System::Int32 E69A57FE9294A46A)
	{
		return ((::System::Int32(*)(::PVOID, ::System::Span_1<::System::UInt32>, ::System::Int32))((::PBYTE)hIl2Cpp + B56867DC8E063850_E9C73925ED112F67_1_OFFSET))(this, BB578268137759BE, E69A57FE9294A46A);
	}

	::System::Void ECDF9C59762D65DB()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + B56867DC8E063850_ECDF9C59762D65DB_OFFSET))(this);
	}

	::System::Void A9024D72A76D014C(::System::Object* ECE6D5F0B189DD1A)
	{
		return ((::System::Void(*)(::PVOID, ::System::Object*))((::PBYTE)hIl2Cpp + B56867DC8E063850_A9024D72A76D014C_OFFSET))(this, ECE6D5F0B189DD1A);
	}

	::System::Void B599F5AA23D077A4(::System::Object* BB578268137759BE)
	{
		return ((::System::Void(*)(::PVOID, ::System::Object*))((::PBYTE)hIl2Cpp + B56867DC8E063850_B599F5AA23D077A4_OFFSET))(this, BB578268137759BE);
	}

	::System::Object* FB954081520CF0B4()
	{
		return ((::System::Object*(*)(::PVOID))((::PBYTE)hIl2Cpp + B56867DC8E063850_FB954081520CF0B4_OFFSET))(this);
	}

	::System::Void FDBC99A9B0F49346(::MemoryPack::MemoryPackReader& BB578268137759BE)
	{
		return ((::System::Void(*)(::PVOID, ::MemoryPack::MemoryPackReader&))((::PBYTE)hIl2Cpp + B56867DC8E063850_FDBC99A9B0F49346_OFFSET))(this, BB578268137759BE);
	}

	::System::Void F7B3112E822B49CC()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + B56867DC8E063850_F7B3112E822B49CC_OFFSET))(this);
	}

	::System::Object* AD84D62685D0DADD()
	{
		return ((::System::Object*(*)(::PVOID))((::PBYTE)hIl2Cpp + B56867DC8E063850_AD84D62685D0DADD_OFFSET))(this);
	}

	::System::Int32 F1F5B059B4817AB1()
	{
		return ((::System::Int32(*)(::PVOID))((::PBYTE)hIl2Cpp + B56867DC8E063850_F1F5B059B4817AB1_OFFSET))(this);
	}

	::System::Void B12319C67497D42A(::MemoryPack::MemoryPackReader& AE218F7B6DB3A24C)
	{
		return ((::System::Void(*)(::PVOID, ::MemoryPack::MemoryPackReader&))((::PBYTE)hIl2Cpp + B56867DC8E063850_B12319C67497D42A_OFFSET))(this, AE218F7B6DB3A24C);
	}

	::System::Int32 E2D7DC2D88735744()
	{
		return ((::System::Int32(*)(::PVOID))((::PBYTE)hIl2Cpp + B56867DC8E063850_E2D7DC2D88735744_OFFSET))(this);
	}

	::System::Void B1913F9D54A27195(::System::Collections::Generic::List_1<::AC21C7896C12C352*>* AD9081CEA015AF42)
	{
		return ((::System::Void(*)(::PVOID, ::System::Collections::Generic::List_1<::AC21C7896C12C352*>*))((::PBYTE)hIl2Cpp + B56867DC8E063850_B1913F9D54A27195_OFFSET))(this, AD9081CEA015AF42);
	}

	::System::Int32 B1913F9D54A27195_1(::System::Span_1<::System::UInt32> BA51FE6B5520EDA9, ::System::Int32 BD97C0C885FFF891)
	{
		return ((::System::Int32(*)(::PVOID, ::System::Span_1<::System::UInt32>, ::System::Int32))((::PBYTE)hIl2Cpp + B56867DC8E063850_B1913F9D54A27195_1_OFFSET))(this, BA51FE6B5520EDA9, BD97C0C885FFF891);
	}
};
