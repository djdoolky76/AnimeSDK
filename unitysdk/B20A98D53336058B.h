#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/miHoYo/HYG/Entities/Entity.h"
#include "unitysdk/miHoYo/HYG/Scripting/ActionNode.h"
#include "unitysdk/MemoryPack/MemoryPackReader.h"
#include "unitysdk/System/Span_1.h"

class AC21C7896C12C352;
namespace System { class Object; }
namespace System::Collections::Generic { template <typename T> class IList_1; }
namespace System::Collections::Generic { template <typename T> class List_1; }
namespace miHoYo::HYG::Scripting { template <typename T> class InDataPortWithField_1; }
namespace miHoYo::HYG::Scripting { template <typename T> class InDataPort_1; }
namespace miHoYo::HYG::Scripting { template <typename T> class OutDataPort_1; }

#define B20A98D53336058B_A9024D72A76D014C_OFFSET UNITYSDK_OFFSET(0x9C381E0)
#define B20A98D53336058B_AD84D62685D0DADD_OFFSET UNITYSDK_OFFSET(0x9C37B50)
#define B20A98D53336058B_B12319C67497D42A_OFFSET UNITYSDK_OFFSET(0x9C38090)
#define B20A98D53336058B_B1913F9D54A27195_1_OFFSET UNITYSDK_OFFSET(0x9C37FA0)
#define B20A98D53336058B_B1913F9D54A27195_OFFSET UNITYSDK_OFFSET(0x9C37930)
#define B20A98D53336058B_B599F5AA23D077A4_OFFSET UNITYSDK_OFFSET(0x9C37A80)
#define B20A98D53336058B_E2D7DC2D88735744_OFFSET UNITYSDK_OFFSET(0x9C37B90)
#define B20A98D53336058B_E9C73925ED112F67_1_OFFSET UNITYSDK_OFFSET(0x9C37F90)
#define B20A98D53336058B_E9C73925ED112F67_OFFSET UNITYSDK_OFFSET(0x9C37B60)
#define B20A98D53336058B_ECDF9C59762D65DB_OFFSET UNITYSDK_OFFSET(0x9C37550)
#define B20A98D53336058B_F1F5B059B4817AB1_OFFSET UNITYSDK_OFFSET(0x9C37F80)
#define B20A98D53336058B_F7B3112E822B49CC_OFFSET UNITYSDK_OFFSET(0x9C37A90)
#define B20A98D53336058B_FB954081520CF0B4_OFFSET UNITYSDK_OFFSET(0x9C37E70)
#define B20A98D53336058B_FDBC99A9B0F49346_OFFSET UNITYSDK_OFFSET(0x9C37B80)
#define B20A98D53336058B__CTOR_OFFSET UNITYSDK_OFFSET(0x9C37E40)

inline static constexpr unsigned int B20A98D53336058B_TypeDefinitionIndex = 22521;

class B20A98D53336058B : public ::miHoYo::HYG::Scripting::ActionNode
{
public:
	::miHoYo::HYG::Scripting::OutDataPort_1<::System::Int32>* ED85CC866FECAA13; // 0x38
	::miHoYo::HYG::Scripting::InDataPort_1<::System::Collections::Generic::IList_1<::System::UInt64>*>* B618FC0ABB1D8BBF; // 0x40
	::miHoYo::HYG::Scripting::InDataPort_1<::System::Collections::Generic::List_1<::miHoYo::HYG::Entities::Entity>*>* B656E1BF47490893; // 0x48
	::System::Collections::Generic::List_1<::miHoYo::HYG::Entities::Entity>* ADF6EEEE502300F8; // 0x50
	::miHoYo::HYG::Scripting::InDataPortWithField_1<::System::Boolean>* E0A6DE436BFA646B; // 0x58

	::System::Void _ctor()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + B20A98D53336058B__CTOR_OFFSET))(this);
	}

	::System::Void ECDF9C59762D65DB()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + B20A98D53336058B_ECDF9C59762D65DB_OFFSET))(this);
	}

	::System::Int32 B1913F9D54A27195(::System::Span_1<::System::UInt32> BA51FE6B5520EDA9, ::System::Int32 BD97C0C885FFF891)
	{
		return ((::System::Int32(*)(::PVOID, ::System::Span_1<::System::UInt32>, ::System::Int32))((::PBYTE)hIl2Cpp + B20A98D53336058B_B1913F9D54A27195_OFFSET))(this, BA51FE6B5520EDA9, BD97C0C885FFF891);
	}

	::System::Void B599F5AA23D077A4(::System::Object* BB578268137759BE)
	{
		return ((::System::Void(*)(::PVOID, ::System::Object*))((::PBYTE)hIl2Cpp + B20A98D53336058B_B599F5AA23D077A4_OFFSET))(this, BB578268137759BE);
	}

	::System::Void F7B3112E822B49CC()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + B20A98D53336058B_F7B3112E822B49CC_OFFSET))(this);
	}

	::System::Object* AD84D62685D0DADD()
	{
		return ((::System::Object*(*)(::PVOID))((::PBYTE)hIl2Cpp + B20A98D53336058B_AD84D62685D0DADD_OFFSET))(this);
	}

	::System::Int32 E9C73925ED112F67(::System::Span_1<::System::UInt32> BB578268137759BE, ::System::Int32 E69A57FE9294A46A)
	{
		return ((::System::Int32(*)(::PVOID, ::System::Span_1<::System::UInt32>, ::System::Int32))((::PBYTE)hIl2Cpp + B20A98D53336058B_E9C73925ED112F67_OFFSET))(this, BB578268137759BE, E69A57FE9294A46A);
	}

	::System::Void FDBC99A9B0F49346(::MemoryPack::MemoryPackReader& BB578268137759BE)
	{
		return ((::System::Void(*)(::PVOID, ::MemoryPack::MemoryPackReader&))((::PBYTE)hIl2Cpp + B20A98D53336058B_FDBC99A9B0F49346_OFFSET))(this, BB578268137759BE);
	}

	::System::Int32 E2D7DC2D88735744()
	{
		return ((::System::Int32(*)(::PVOID))((::PBYTE)hIl2Cpp + B20A98D53336058B_E2D7DC2D88735744_OFFSET))(this);
	}

	::System::Object* FB954081520CF0B4()
	{
		return ((::System::Object*(*)(::PVOID))((::PBYTE)hIl2Cpp + B20A98D53336058B_FB954081520CF0B4_OFFSET))(this);
	}

	::System::Int32 F1F5B059B4817AB1()
	{
		return ((::System::Int32(*)(::PVOID))((::PBYTE)hIl2Cpp + B20A98D53336058B_F1F5B059B4817AB1_OFFSET))(this);
	}

	::System::Void E9C73925ED112F67_1(::System::Collections::Generic::List_1<::AC21C7896C12C352*>* BB578268137759BE)
	{
		return ((::System::Void(*)(::PVOID, ::System::Collections::Generic::List_1<::AC21C7896C12C352*>*))((::PBYTE)hIl2Cpp + B20A98D53336058B_E9C73925ED112F67_1_OFFSET))(this, BB578268137759BE);
	}

	::System::Void B1913F9D54A27195_1(::System::Collections::Generic::List_1<::AC21C7896C12C352*>* AD9081CEA015AF42)
	{
		return ((::System::Void(*)(::PVOID, ::System::Collections::Generic::List_1<::AC21C7896C12C352*>*))((::PBYTE)hIl2Cpp + B20A98D53336058B_B1913F9D54A27195_1_OFFSET))(this, AD9081CEA015AF42);
	}

	::System::Void B12319C67497D42A(::MemoryPack::MemoryPackReader& AE218F7B6DB3A24C)
	{
		return ((::System::Void(*)(::PVOID, ::MemoryPack::MemoryPackReader&))((::PBYTE)hIl2Cpp + B20A98D53336058B_B12319C67497D42A_OFFSET))(this, AE218F7B6DB3A24C);
	}

	::System::Void A9024D72A76D014C(::System::Object* ECE6D5F0B189DD1A)
	{
		return ((::System::Void(*)(::PVOID, ::System::Object*))((::PBYTE)hIl2Cpp + B20A98D53336058B_A9024D72A76D014C_OFFSET))(this, ECE6D5F0B189DD1A);
	}
};
