#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/miHoYo/HYG/Entities/LookAtCategory.h"
#include "unitysdk/miHoYo/HYG/Scripting/ActionNode.h"
#include "unitysdk/MemoryPack/MemoryPackReader.h"
#include "unitysdk/System/Span_1.h"

class AC21C7896C12C352;
namespace System { class Object; }
namespace System { class String; }
namespace System::Collections::Generic { template <typename T> class List_1; }
namespace miHoYo::HYG::Scripting { class InDataEntityPort; }
namespace miHoYo::HYG::Scripting { template <typename T> class InDataPortWithField_1; }
namespace miHoYo::HYG::Scripting { template <typename T> class OutDataPort_1; }

#define A2FAA3B0ADA183E0_A9024D72A76D014C_OFFSET UNITYSDK_OFFSET(0xC3184F0)
#define A2FAA3B0ADA183E0_AD84D62685D0DADD_OFFSET UNITYSDK_OFFSET(0xC318870)
#define A2FAA3B0ADA183E0_B12319C67497D42A_OFFSET UNITYSDK_OFFSET(0xC318DE0)
#define A2FAA3B0ADA183E0_B1913F9D54A27195_1_OFFSET UNITYSDK_OFFSET(0xC318F90)
#define A2FAA3B0ADA183E0_B1913F9D54A27195_OFFSET UNITYSDK_OFFSET(0xC3186C0)
#define A2FAA3B0ADA183E0_B599F5AA23D077A4_OFFSET UNITYSDK_OFFSET(0xC318F80)
#define A2FAA3B0ADA183E0_E2D7DC2D88735744_OFFSET UNITYSDK_OFFSET(0xC3188B0)
#define A2FAA3B0ADA183E0_E9C73925ED112F67_1_OFFSET UNITYSDK_OFFSET(0xC3188A0)
#define A2FAA3B0ADA183E0_E9C73925ED112F67_OFFSET UNITYSDK_OFFSET(0xC3186A0)
#define A2FAA3B0ADA183E0_ECDF9C59762D65DB_OFFSET UNITYSDK_OFFSET(0xC318360)
#define A2FAA3B0ADA183E0_F1F5B059B4817AB1_OFFSET UNITYSDK_OFFSET(0xC318860)
#define A2FAA3B0ADA183E0_F7B3112E822B49CC_OFFSET UNITYSDK_OFFSET(0xC3182B0)
#define A2FAA3B0ADA183E0_FB954081520CF0B4_OFFSET UNITYSDK_OFFSET(0xC318CD0)
#define A2FAA3B0ADA183E0_FDBC99A9B0F49346_OFFSET UNITYSDK_OFFSET(0xC318890)
#define A2FAA3B0ADA183E0__CTOR_OFFSET UNITYSDK_OFFSET(0xC318880)

inline static constexpr unsigned int A2FAA3B0ADA183E0_TypeDefinitionIndex = 12277;

class A2FAA3B0ADA183E0 : public ::miHoYo::HYG::Scripting::ActionNode
{
public:
	::miHoYo::HYG::Scripting::InDataPortWithField_1<::miHoYo::HYG::Entities::LookAtCategory>* AF949F9195C8A1B0; // 0x38
	::miHoYo::HYG::Scripting::InDataEntityPort* EE32B1CCBFAD5A5B; // 0x40
	::miHoYo::HYG::Scripting::InDataEntityPort* A729875DF9D84702; // 0x48
	::miHoYo::HYG::Scripting::OutDataPort_1<::System::Int32>* E60C781D5FF2FD9B; // 0x50
	::miHoYo::HYG::Scripting::InDataPortWithField_1<::System::String*>* EEA3E2B889B6419D; // 0x58
	::miHoYo::HYG::Scripting::InDataPortWithField_1<::System::Single>* BDCDB88773321A98; // 0x60
	::miHoYo::HYG::Scripting::OutDataPort_1<::System::Boolean>* B9C369D0FEA1505B; // 0x68
	::System::Boolean B060AEFAD08F24A2; // 0x70

	::System::Void _ctor()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + A2FAA3B0ADA183E0__CTOR_OFFSET))(this);
	}

	::System::Void F7B3112E822B49CC()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + A2FAA3B0ADA183E0_F7B3112E822B49CC_OFFSET))(this);
	}

	::System::Void ECDF9C59762D65DB()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + A2FAA3B0ADA183E0_ECDF9C59762D65DB_OFFSET))(this);
	}

	::System::Void A9024D72A76D014C(::System::Object* ECE6D5F0B189DD1A)
	{
		return ((::System::Void(*)(::PVOID, ::System::Object*))((::PBYTE)hIl2Cpp + A2FAA3B0ADA183E0_A9024D72A76D014C_OFFSET))(this, ECE6D5F0B189DD1A);
	}

	::System::Int32 E9C73925ED112F67(::System::Span_1<::System::UInt32> BB578268137759BE, ::System::Int32 E69A57FE9294A46A)
	{
		return ((::System::Int32(*)(::PVOID, ::System::Span_1<::System::UInt32>, ::System::Int32))((::PBYTE)hIl2Cpp + A2FAA3B0ADA183E0_E9C73925ED112F67_OFFSET))(this, BB578268137759BE, E69A57FE9294A46A);
	}

	::System::Int32 B1913F9D54A27195(::System::Span_1<::System::UInt32> BA51FE6B5520EDA9, ::System::Int32 BD97C0C885FFF891)
	{
		return ((::System::Int32(*)(::PVOID, ::System::Span_1<::System::UInt32>, ::System::Int32))((::PBYTE)hIl2Cpp + A2FAA3B0ADA183E0_B1913F9D54A27195_OFFSET))(this, BA51FE6B5520EDA9, BD97C0C885FFF891);
	}

	::System::Int32 F1F5B059B4817AB1()
	{
		return ((::System::Int32(*)(::PVOID))((::PBYTE)hIl2Cpp + A2FAA3B0ADA183E0_F1F5B059B4817AB1_OFFSET))(this);
	}

	::System::Object* AD84D62685D0DADD()
	{
		return ((::System::Object*(*)(::PVOID))((::PBYTE)hIl2Cpp + A2FAA3B0ADA183E0_AD84D62685D0DADD_OFFSET))(this);
	}

	::System::Void FDBC99A9B0F49346(::MemoryPack::MemoryPackReader& BB578268137759BE)
	{
		return ((::System::Void(*)(::PVOID, ::MemoryPack::MemoryPackReader&))((::PBYTE)hIl2Cpp + A2FAA3B0ADA183E0_FDBC99A9B0F49346_OFFSET))(this, BB578268137759BE);
	}

	::System::Void E9C73925ED112F67_1(::System::Collections::Generic::List_1<::AC21C7896C12C352*>* BB578268137759BE)
	{
		return ((::System::Void(*)(::PVOID, ::System::Collections::Generic::List_1<::AC21C7896C12C352*>*))((::PBYTE)hIl2Cpp + A2FAA3B0ADA183E0_E9C73925ED112F67_1_OFFSET))(this, BB578268137759BE);
	}

	::System::Int32 E2D7DC2D88735744()
	{
		return ((::System::Int32(*)(::PVOID))((::PBYTE)hIl2Cpp + A2FAA3B0ADA183E0_E2D7DC2D88735744_OFFSET))(this);
	}

	::System::Object* FB954081520CF0B4()
	{
		return ((::System::Object*(*)(::PVOID))((::PBYTE)hIl2Cpp + A2FAA3B0ADA183E0_FB954081520CF0B4_OFFSET))(this);
	}

	::System::Void B12319C67497D42A(::MemoryPack::MemoryPackReader& AE218F7B6DB3A24C)
	{
		return ((::System::Void(*)(::PVOID, ::MemoryPack::MemoryPackReader&))((::PBYTE)hIl2Cpp + A2FAA3B0ADA183E0_B12319C67497D42A_OFFSET))(this, AE218F7B6DB3A24C);
	}

	::System::Void B599F5AA23D077A4(::System::Object* BB578268137759BE)
	{
		return ((::System::Void(*)(::PVOID, ::System::Object*))((::PBYTE)hIl2Cpp + A2FAA3B0ADA183E0_B599F5AA23D077A4_OFFSET))(this, BB578268137759BE);
	}

	::System::Void B1913F9D54A27195_1(::System::Collections::Generic::List_1<::AC21C7896C12C352*>* AD9081CEA015AF42)
	{
		return ((::System::Void(*)(::PVOID, ::System::Collections::Generic::List_1<::AC21C7896C12C352*>*))((::PBYTE)hIl2Cpp + A2FAA3B0ADA183E0_B1913F9D54A27195_1_OFFSET))(this, AD9081CEA015AF42);
	}
};
