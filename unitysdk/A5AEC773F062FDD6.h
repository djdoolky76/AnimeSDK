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

#define A5AEC773F062FDD6_A4B0FC3255EF655D_OFFSET UNITYSDK_OFFSET(0x8C93000)
#define A5AEC773F062FDD6_A9024D72A76D014C_OFFSET UNITYSDK_OFFSET(0x8C929E0)
#define A5AEC773F062FDD6_B12319C67497D42A_OFFSET UNITYSDK_OFFSET(0x8C92E90)
#define A5AEC773F062FDD6_B1913F9D54A27195_1_OFFSET UNITYSDK_OFFSET(0x8C93130)
#define A5AEC773F062FDD6_B1913F9D54A27195_OFFSET UNITYSDK_OFFSET(0x8C92790)
#define A5AEC773F062FDD6_E2D7DC2D88735744_OFFSET UNITYSDK_OFFSET(0x8C92B50)
#define A5AEC773F062FDD6_FB954081520CF0B4_OFFSET UNITYSDK_OFFSET(0x8C928E0)
#define A5AEC773F062FDD6_FDBC99A9B0F49346_OFFSET UNITYSDK_OFFSET(0x8C92E80)
#define A5AEC773F062FDD6__CTOR_OFFSET UNITYSDK_OFFSET(0x8C93220)

inline static constexpr unsigned int A5AEC773F062FDD6_TypeDefinitionIndex = 20858;

class A5AEC773F062FDD6 : public ::miHoYo::HYG::Scripting::PureFunctionNode
{
public:
	::miHoYo::HYG::Scripting::InDataPortWithField_1<::System::Boolean>* B0FC8DC1377F2DE3; // 0x28
	::miHoYo::HYG::Scripting::InDataEntityPort* A650A46A0FDF5836; // 0x30
	::miHoYo::HYG::Scripting::InDataEntityPort* A729875DF9D84702; // 0x38
	::miHoYo::HYG::Scripting::InDataPortWithField_1<::miHoYo::HYG::GameplayTags::GameplayTag>* F59F0E2EF38A0F99; // 0x40
	::miHoYo::HYG::Scripting::OutDataPort_1<::System::Single>* B9C369D0FEA1505B; // 0x48

	::System::Void _ctor()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + A5AEC773F062FDD6__CTOR_OFFSET))(this);
	}

	::System::Int32 B1913F9D54A27195(::System::Span_1<::System::UInt32> BA51FE6B5520EDA9, ::System::Int32 BD97C0C885FFF891)
	{
		return ((::System::Int32(*)(::PVOID, ::System::Span_1<::System::UInt32>, ::System::Int32))((::PBYTE)hIl2Cpp + A5AEC773F062FDD6_B1913F9D54A27195_OFFSET))(this, BA51FE6B5520EDA9, BD97C0C885FFF891);
	}

	::System::Object* FB954081520CF0B4()
	{
		return ((::System::Object*(*)(::PVOID))((::PBYTE)hIl2Cpp + A5AEC773F062FDD6_FB954081520CF0B4_OFFSET))(this);
	}

	::System::Int32 E2D7DC2D88735744()
	{
		return ((::System::Int32(*)(::PVOID))((::PBYTE)hIl2Cpp + A5AEC773F062FDD6_E2D7DC2D88735744_OFFSET))(this);
	}

	::System::Void FDBC99A9B0F49346(::MemoryPack::MemoryPackReader& BB578268137759BE)
	{
		return ((::System::Void(*)(::PVOID, ::MemoryPack::MemoryPackReader&))((::PBYTE)hIl2Cpp + A5AEC773F062FDD6_FDBC99A9B0F49346_OFFSET))(this, BB578268137759BE);
	}

	::System::Void B12319C67497D42A(::MemoryPack::MemoryPackReader& AE218F7B6DB3A24C)
	{
		return ((::System::Void(*)(::PVOID, ::MemoryPack::MemoryPackReader&))((::PBYTE)hIl2Cpp + A5AEC773F062FDD6_B12319C67497D42A_OFFSET))(this, AE218F7B6DB3A24C);
	}

	::System::Void A4B0FC3255EF655D()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + A5AEC773F062FDD6_A4B0FC3255EF655D_OFFSET))(this);
	}

	::System::Void A9024D72A76D014C(::System::Object* ECE6D5F0B189DD1A)
	{
		return ((::System::Void(*)(::PVOID, ::System::Object*))((::PBYTE)hIl2Cpp + A5AEC773F062FDD6_A9024D72A76D014C_OFFSET))(this, ECE6D5F0B189DD1A);
	}

	::System::Void B1913F9D54A27195_1(::System::Collections::Generic::List_1<::AC21C7896C12C352*>* AD9081CEA015AF42)
	{
		return ((::System::Void(*)(::PVOID, ::System::Collections::Generic::List_1<::AC21C7896C12C352*>*))((::PBYTE)hIl2Cpp + A5AEC773F062FDD6_B1913F9D54A27195_1_OFFSET))(this, AD9081CEA015AF42);
	}
};
