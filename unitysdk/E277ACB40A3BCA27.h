#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/miHoYo/HYG/Entities/Entity.h"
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

#define E277ACB40A3BCA27_A9024D72A76D014C_OFFSET UNITYSDK_OFFSET(0xBE49D50)
#define E277ACB40A3BCA27_AD84D62685D0DADD_OFFSET UNITYSDK_OFFSET(0xBE498C0)
#define E277ACB40A3BCA27_B12319C67497D42A_OFFSET UNITYSDK_OFFSET(0xBE4A2A0)
#define E277ACB40A3BCA27_B1913F9D54A27195_1_OFFSET UNITYSDK_OFFSET(0xBE49C40)
#define E277ACB40A3BCA27_B1913F9D54A27195_OFFSET UNITYSDK_OFFSET(0xBE49AC0)
#define E277ACB40A3BCA27_B599F5AA23D077A4_OFFSET UNITYSDK_OFFSET(0xBE4A580)
#define E277ACB40A3BCA27_E2D7DC2D88735744_OFFSET UNITYSDK_OFFSET(0xBE49EF0)
#define E277ACB40A3BCA27_E9C73925ED112F67_1_OFFSET UNITYSDK_OFFSET(0xBE498A0)
#define E277ACB40A3BCA27_E9C73925ED112F67_OFFSET UNITYSDK_OFFSET(0xBE49890)
#define E277ACB40A3BCA27_ECDF9C59762D65DB_OFFSET UNITYSDK_OFFSET(0xBE4A430)
#define E277ACB40A3BCA27_F1F5B059B4817AB1_OFFSET UNITYSDK_OFFSET(0xBE49AB0)
#define E277ACB40A3BCA27_F7B3112E822B49CC_OFFSET UNITYSDK_OFFSET(0xBE499E0)
#define E277ACB40A3BCA27_FB954081520CF0B4_OFFSET UNITYSDK_OFFSET(0xBE498D0)
#define E277ACB40A3BCA27_FDBC99A9B0F49346_OFFSET UNITYSDK_OFFSET(0xBE49EE0)
#define E277ACB40A3BCA27__CTOR_OFFSET UNITYSDK_OFFSET(0xBE49AA0)

inline static constexpr unsigned int E277ACB40A3BCA27_TypeDefinitionIndex = 10915;

class E277ACB40A3BCA27 : public ::miHoYo::HYG::Scripting::ActionNode
{
public:
	::miHoYo::HYG::Scripting::InDataPortWithField_1<::System::UInt32>* A798D77589A1327C; // 0x38
	::miHoYo::HYG::Scripting::InDataEntityPort* EB8F5080AC1E561D; // 0x40
	::miHoYo::HYG::Scripting::InDataPortWithField_1<::System::String*>* EEA3E2B889B6419D; // 0x48
	::miHoYo::HYG::Scripting::InDataEntityPort* B57A48BA7F25F541; // 0x50
	::miHoYo::HYG::Scripting::OutDataPort_1<::miHoYo::HYG::Entities::Entity>* B9C369D0FEA1505B; // 0x58
	::miHoYo::HYG::Scripting::InDataPortWithField_1<::System::UInt32>* E72B9E4A6CA40BB4; // 0x60
	::miHoYo::HYG::Entities::Entity B060AEFAD08F24A2; // 0x68

	::System::Void _ctor()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + E277ACB40A3BCA27__CTOR_OFFSET))(this);
	}

	::System::Void E9C73925ED112F67(::System::Collections::Generic::List_1<::AC21C7896C12C352*>* BB578268137759BE)
	{
		return ((::System::Void(*)(::PVOID, ::System::Collections::Generic::List_1<::AC21C7896C12C352*>*))((::PBYTE)hIl2Cpp + E277ACB40A3BCA27_E9C73925ED112F67_OFFSET))(this, BB578268137759BE);
	}

	::System::Int32 E9C73925ED112F67_1(::System::Span_1<::System::UInt32> BB578268137759BE, ::System::Int32 E69A57FE9294A46A)
	{
		return ((::System::Int32(*)(::PVOID, ::System::Span_1<::System::UInt32>, ::System::Int32))((::PBYTE)hIl2Cpp + E277ACB40A3BCA27_E9C73925ED112F67_1_OFFSET))(this, BB578268137759BE, E69A57FE9294A46A);
	}

	::System::Object* AD84D62685D0DADD()
	{
		return ((::System::Object*(*)(::PVOID))((::PBYTE)hIl2Cpp + E277ACB40A3BCA27_AD84D62685D0DADD_OFFSET))(this);
	}

	::System::Object* FB954081520CF0B4()
	{
		return ((::System::Object*(*)(::PVOID))((::PBYTE)hIl2Cpp + E277ACB40A3BCA27_FB954081520CF0B4_OFFSET))(this);
	}

	::System::Void F7B3112E822B49CC()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + E277ACB40A3BCA27_F7B3112E822B49CC_OFFSET))(this);
	}

	::System::Int32 F1F5B059B4817AB1()
	{
		return ((::System::Int32(*)(::PVOID))((::PBYTE)hIl2Cpp + E277ACB40A3BCA27_F1F5B059B4817AB1_OFFSET))(this);
	}

	::System::Int32 B1913F9D54A27195(::System::Span_1<::System::UInt32> BA51FE6B5520EDA9, ::System::Int32 BD97C0C885FFF891)
	{
		return ((::System::Int32(*)(::PVOID, ::System::Span_1<::System::UInt32>, ::System::Int32))((::PBYTE)hIl2Cpp + E277ACB40A3BCA27_B1913F9D54A27195_OFFSET))(this, BA51FE6B5520EDA9, BD97C0C885FFF891);
	}

	::System::Void B1913F9D54A27195_1(::System::Collections::Generic::List_1<::AC21C7896C12C352*>* AD9081CEA015AF42)
	{
		return ((::System::Void(*)(::PVOID, ::System::Collections::Generic::List_1<::AC21C7896C12C352*>*))((::PBYTE)hIl2Cpp + E277ACB40A3BCA27_B1913F9D54A27195_1_OFFSET))(this, AD9081CEA015AF42);
	}

	::System::Void A9024D72A76D014C(::System::Object* ECE6D5F0B189DD1A)
	{
		return ((::System::Void(*)(::PVOID, ::System::Object*))((::PBYTE)hIl2Cpp + E277ACB40A3BCA27_A9024D72A76D014C_OFFSET))(this, ECE6D5F0B189DD1A);
	}

	::System::Void FDBC99A9B0F49346(::MemoryPack::MemoryPackReader& BB578268137759BE)
	{
		return ((::System::Void(*)(::PVOID, ::MemoryPack::MemoryPackReader&))((::PBYTE)hIl2Cpp + E277ACB40A3BCA27_FDBC99A9B0F49346_OFFSET))(this, BB578268137759BE);
	}

	::System::Int32 E2D7DC2D88735744()
	{
		return ((::System::Int32(*)(::PVOID))((::PBYTE)hIl2Cpp + E277ACB40A3BCA27_E2D7DC2D88735744_OFFSET))(this);
	}

	::System::Void B12319C67497D42A(::MemoryPack::MemoryPackReader& AE218F7B6DB3A24C)
	{
		return ((::System::Void(*)(::PVOID, ::MemoryPack::MemoryPackReader&))((::PBYTE)hIl2Cpp + E277ACB40A3BCA27_B12319C67497D42A_OFFSET))(this, AE218F7B6DB3A24C);
	}

	::System::Void ECDF9C59762D65DB()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + E277ACB40A3BCA27_ECDF9C59762D65DB_OFFSET))(this);
	}

	::System::Void B599F5AA23D077A4(::System::Object* BB578268137759BE)
	{
		return ((::System::Void(*)(::PVOID, ::System::Object*))((::PBYTE)hIl2Cpp + E277ACB40A3BCA27_B599F5AA23D077A4_OFFSET))(this, BB578268137759BE);
	}
};
