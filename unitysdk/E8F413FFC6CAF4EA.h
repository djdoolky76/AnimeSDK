#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/miHoYo/HYG/Entities/NewMoveData.h"
#include "unitysdk/miHoYo/HYG/Scripting/ActionNode.h"
#include "unitysdk/MemoryPack/MemoryPackReader.h"
#include "unitysdk/System/Span_1.h"

class AC21C7896C12C352;
namespace System { class Object; }
namespace System::Collections::Generic { template <typename T> class List_1; }
namespace miHoYo::HYG::Scripting { template <typename T> class InDataPortWithField_1; }
namespace miHoYo::HYG::Scripting { template <typename T> class InDataPort_1; }

#define E8F413FFC6CAF4EA_A9024D72A76D014C_OFFSET UNITYSDK_OFFSET(0xD326240)
#define E8F413FFC6CAF4EA_AD84D62685D0DADD_OFFSET UNITYSDK_OFFSET(0xD3264A0)
#define E8F413FFC6CAF4EA_B12319C67497D42A_OFFSET UNITYSDK_OFFSET(0xD326370)
#define E8F413FFC6CAF4EA_B1913F9D54A27195_1_OFFSET UNITYSDK_OFFSET(0xD3265D0)
#define E8F413FFC6CAF4EA_B1913F9D54A27195_OFFSET UNITYSDK_OFFSET(0xD3264B0)
#define E8F413FFC6CAF4EA_B599F5AA23D077A4_OFFSET UNITYSDK_OFFSET(0xD326190)
#define E8F413FFC6CAF4EA_E2D7DC2D88735744_OFFSET UNITYSDK_OFFSET(0xD325EE0)
#define E8F413FFC6CAF4EA_E9C73925ED112F67_1_OFFSET UNITYSDK_OFFSET(0xD325DA0)
#define E8F413FFC6CAF4EA_E9C73925ED112F67_OFFSET UNITYSDK_OFFSET(0xD325D80)
#define E8F413FFC6CAF4EA_ECDF9C59762D65DB_OFFSET UNITYSDK_OFFSET(0xD3260A0)
#define E8F413FFC6CAF4EA_F1F5B059B4817AB1_OFFSET UNITYSDK_OFFSET(0xD326490)
#define E8F413FFC6CAF4EA_F7B3112E822B49CC_OFFSET UNITYSDK_OFFSET(0xD3261A0)
#define E8F413FFC6CAF4EA_FB954081520CF0B4_OFFSET UNITYSDK_OFFSET(0xD325DD0)
#define E8F413FFC6CAF4EA_FDBC99A9B0F49346_OFFSET UNITYSDK_OFFSET(0xD325DC0)
#define E8F413FFC6CAF4EA__CTOR_OFFSET UNITYSDK_OFFSET(0xD325D90)

inline static constexpr unsigned int E8F413FFC6CAF4EA_TypeDefinitionIndex = 18086;

class E8F413FFC6CAF4EA : public ::miHoYo::HYG::Scripting::ActionNode
{
public:
	::miHoYo::HYG::Scripting::InDataPort_1<::miHoYo::HYG::Entities::NewMoveData>* F3D434E24290DE27; // 0x38
	::miHoYo::HYG::Scripting::InDataPortWithField_1<::System::Boolean>* BC17230BBE9D072A; // 0x40

	::System::Void _ctor()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + E8F413FFC6CAF4EA__CTOR_OFFSET))(this);
	}

	::System::Void E9C73925ED112F67(::System::Collections::Generic::List_1<::AC21C7896C12C352*>* BB578268137759BE)
	{
		return ((::System::Void(*)(::PVOID, ::System::Collections::Generic::List_1<::AC21C7896C12C352*>*))((::PBYTE)hIl2Cpp + E8F413FFC6CAF4EA_E9C73925ED112F67_OFFSET))(this, BB578268137759BE);
	}

	::System::Int32 E9C73925ED112F67_1(::System::Span_1<::System::UInt32> BB578268137759BE, ::System::Int32 E69A57FE9294A46A)
	{
		return ((::System::Int32(*)(::PVOID, ::System::Span_1<::System::UInt32>, ::System::Int32))((::PBYTE)hIl2Cpp + E8F413FFC6CAF4EA_E9C73925ED112F67_1_OFFSET))(this, BB578268137759BE, E69A57FE9294A46A);
	}

	::System::Void FDBC99A9B0F49346(::MemoryPack::MemoryPackReader& BB578268137759BE)
	{
		return ((::System::Void(*)(::PVOID, ::MemoryPack::MemoryPackReader&))((::PBYTE)hIl2Cpp + E8F413FFC6CAF4EA_FDBC99A9B0F49346_OFFSET))(this, BB578268137759BE);
	}

	::System::Object* FB954081520CF0B4()
	{
		return ((::System::Object*(*)(::PVOID))((::PBYTE)hIl2Cpp + E8F413FFC6CAF4EA_FB954081520CF0B4_OFFSET))(this);
	}

	::System::Int32 E2D7DC2D88735744()
	{
		return ((::System::Int32(*)(::PVOID))((::PBYTE)hIl2Cpp + E8F413FFC6CAF4EA_E2D7DC2D88735744_OFFSET))(this);
	}

	::System::Void ECDF9C59762D65DB()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + E8F413FFC6CAF4EA_ECDF9C59762D65DB_OFFSET))(this);
	}

	::System::Void B599F5AA23D077A4(::System::Object* BB578268137759BE)
	{
		return ((::System::Void(*)(::PVOID, ::System::Object*))((::PBYTE)hIl2Cpp + E8F413FFC6CAF4EA_B599F5AA23D077A4_OFFSET))(this, BB578268137759BE);
	}

	::System::Void F7B3112E822B49CC()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + E8F413FFC6CAF4EA_F7B3112E822B49CC_OFFSET))(this);
	}

	::System::Void A9024D72A76D014C(::System::Object* ECE6D5F0B189DD1A)
	{
		return ((::System::Void(*)(::PVOID, ::System::Object*))((::PBYTE)hIl2Cpp + E8F413FFC6CAF4EA_A9024D72A76D014C_OFFSET))(this, ECE6D5F0B189DD1A);
	}

	::System::Void B12319C67497D42A(::MemoryPack::MemoryPackReader& AE218F7B6DB3A24C)
	{
		return ((::System::Void(*)(::PVOID, ::MemoryPack::MemoryPackReader&))((::PBYTE)hIl2Cpp + E8F413FFC6CAF4EA_B12319C67497D42A_OFFSET))(this, AE218F7B6DB3A24C);
	}

	::System::Int32 F1F5B059B4817AB1()
	{
		return ((::System::Int32(*)(::PVOID))((::PBYTE)hIl2Cpp + E8F413FFC6CAF4EA_F1F5B059B4817AB1_OFFSET))(this);
	}

	::System::Object* AD84D62685D0DADD()
	{
		return ((::System::Object*(*)(::PVOID))((::PBYTE)hIl2Cpp + E8F413FFC6CAF4EA_AD84D62685D0DADD_OFFSET))(this);
	}

	::System::Int32 B1913F9D54A27195(::System::Span_1<::System::UInt32> BA51FE6B5520EDA9, ::System::Int32 BD97C0C885FFF891)
	{
		return ((::System::Int32(*)(::PVOID, ::System::Span_1<::System::UInt32>, ::System::Int32))((::PBYTE)hIl2Cpp + E8F413FFC6CAF4EA_B1913F9D54A27195_OFFSET))(this, BA51FE6B5520EDA9, BD97C0C885FFF891);
	}

	::System::Void B1913F9D54A27195_1(::System::Collections::Generic::List_1<::AC21C7896C12C352*>* AD9081CEA015AF42)
	{
		return ((::System::Void(*)(::PVOID, ::System::Collections::Generic::List_1<::AC21C7896C12C352*>*))((::PBYTE)hIl2Cpp + E8F413FFC6CAF4EA_B1913F9D54A27195_1_OFFSET))(this, AD9081CEA015AF42);
	}
};
