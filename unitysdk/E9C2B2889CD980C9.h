#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/miHoYo/HYG/GameplayTags/GameplayTag.h"
#include "unitysdk/miHoYo/HYG/Scripting/PureFunctionNode.h"
#include "unitysdk/MemoryPack/MemoryPackReader.h"
#include "unitysdk/System/Span_1.h"

class AC21C7896C12C352;
namespace System { class Object; }
namespace System::Collections::Generic { template <typename T> class List_1; }
namespace miHoYo::HYG::Scripting { class InDataEntityPort; }
namespace miHoYo::HYG::Scripting { template <typename T> class InDataPortWithField_1; }
namespace miHoYo::HYG::Scripting { template <typename T> class OutDataPort_1; }

#define E9C2B2889CD980C9_A4B0FC3255EF655D_OFFSET UNITYSDK_OFFSET(0x89A98D0)
#define E9C2B2889CD980C9_A9024D72A76D014C_OFFSET UNITYSDK_OFFSET(0x89A9A20)
#define E9C2B2889CD980C9_B12319C67497D42A_OFFSET UNITYSDK_OFFSET(0x89A9EA0)
#define E9C2B2889CD980C9_B1913F9D54A27195_1_OFFSET UNITYSDK_OFFSET(0x89AA0C0)
#define E9C2B2889CD980C9_B1913F9D54A27195_OFFSET UNITYSDK_OFFSET(0x89A9FE0)
#define E9C2B2889CD980C9_E2D7DC2D88735744_OFFSET UNITYSDK_OFFSET(0x89A9C60)
#define E9C2B2889CD980C9_FB954081520CF0B4_OFFSET UNITYSDK_OFFSET(0x89A9B60)
#define E9C2B2889CD980C9_FDBC99A9B0F49346_OFFSET UNITYSDK_OFFSET(0x89A9A10)
#define E9C2B2889CD980C9__CTOR_OFFSET UNITYSDK_OFFSET(0x89AA0B0)

inline static constexpr unsigned int E9C2B2889CD980C9_TypeDefinitionIndex = 20013;

class E9C2B2889CD980C9 : public ::miHoYo::HYG::Scripting::PureFunctionNode
{
public:
	::miHoYo::HYG::Scripting::InDataPortWithField_1<::miHoYo::HYG::GameplayTags::GameplayTag>* F64ED9382B04CF2F; // 0x28
	::miHoYo::HYG::Scripting::InDataEntityPort* A729875DF9D84702; // 0x30
	::miHoYo::HYG::Scripting::OutDataPort_1<::System::Collections::Generic::List_1<::miHoYo::HYG::GameplayTags::GameplayTag>*>* B9C369D0FEA1505B; // 0x38

	::System::Void _ctor()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + E9C2B2889CD980C9__CTOR_OFFSET))(this);
	}

	::System::Void A4B0FC3255EF655D()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + E9C2B2889CD980C9_A4B0FC3255EF655D_OFFSET))(this);
	}

	::System::Void FDBC99A9B0F49346(::MemoryPack::MemoryPackReader& BB578268137759BE)
	{
		return ((::System::Void(*)(::PVOID, ::MemoryPack::MemoryPackReader&))((::PBYTE)hIl2Cpp + E9C2B2889CD980C9_FDBC99A9B0F49346_OFFSET))(this, BB578268137759BE);
	}

	::System::Void A9024D72A76D014C(::System::Object* ECE6D5F0B189DD1A)
	{
		return ((::System::Void(*)(::PVOID, ::System::Object*))((::PBYTE)hIl2Cpp + E9C2B2889CD980C9_A9024D72A76D014C_OFFSET))(this, ECE6D5F0B189DD1A);
	}

	::System::Object* FB954081520CF0B4()
	{
		return ((::System::Object*(*)(::PVOID))((::PBYTE)hIl2Cpp + E9C2B2889CD980C9_FB954081520CF0B4_OFFSET))(this);
	}

	::System::Int32 E2D7DC2D88735744()
	{
		return ((::System::Int32(*)(::PVOID))((::PBYTE)hIl2Cpp + E9C2B2889CD980C9_E2D7DC2D88735744_OFFSET))(this);
	}

	::System::Void B12319C67497D42A(::MemoryPack::MemoryPackReader& AE218F7B6DB3A24C)
	{
		return ((::System::Void(*)(::PVOID, ::MemoryPack::MemoryPackReader&))((::PBYTE)hIl2Cpp + E9C2B2889CD980C9_B12319C67497D42A_OFFSET))(this, AE218F7B6DB3A24C);
	}

	::System::Void B1913F9D54A27195(::System::Collections::Generic::List_1<::AC21C7896C12C352*>* AD9081CEA015AF42)
	{
		return ((::System::Void(*)(::PVOID, ::System::Collections::Generic::List_1<::AC21C7896C12C352*>*))((::PBYTE)hIl2Cpp + E9C2B2889CD980C9_B1913F9D54A27195_OFFSET))(this, AD9081CEA015AF42);
	}

	::System::Int32 B1913F9D54A27195_1(::System::Span_1<::System::UInt32> BA51FE6B5520EDA9, ::System::Int32 BD97C0C885FFF891)
	{
		return ((::System::Int32(*)(::PVOID, ::System::Span_1<::System::UInt32>, ::System::Int32))((::PBYTE)hIl2Cpp + E9C2B2889CD980C9_B1913F9D54A27195_1_OFFSET))(this, BA51FE6B5520EDA9, BD97C0C885FFF891);
	}
};
