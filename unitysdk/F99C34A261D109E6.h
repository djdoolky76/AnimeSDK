#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/miHoYo/HYG/Scripting/ActionNode.h"
#include "unitysdk/MemoryPack/MemoryPackReader.h"
#include "unitysdk/System/Span_1.h"

class AC21C7896C12C352;
namespace System { class Object; }
namespace System { class String; }
namespace System::Collections::Generic { template <typename T> class List_1; }
namespace miHoYo::HYG::Scripting { class InDataEntityPort; }
namespace miHoYo::HYG::Scripting { template <typename T> class InDataPortWithField_1; }

#define F99C34A261D109E6_A9024D72A76D014C_OFFSET UNITYSDK_OFFSET(0xBD7D590)
#define F99C34A261D109E6_AD84D62685D0DADD_OFFSET UNITYSDK_OFFSET(0xBD7DD70)
#define F99C34A261D109E6_B12319C67497D42A_OFFSET UNITYSDK_OFFSET(0xBD7D9D0)
#define F99C34A261D109E6_B1913F9D54A27195_1_OFFSET UNITYSDK_OFFSET(0xBD7DDA0)
#define F99C34A261D109E6_B1913F9D54A27195_OFFSET UNITYSDK_OFFSET(0xBD7DC30)
#define F99C34A261D109E6_B599F5AA23D077A4_OFFSET UNITYSDK_OFFSET(0xBD7DC20)
#define F99C34A261D109E6_E2D7DC2D88735744_OFFSET UNITYSDK_OFFSET(0xBD7D790)
#define F99C34A261D109E6_E9C73925ED112F67_1_OFFSET UNITYSDK_OFFSET(0xBD7DD80)
#define F99C34A261D109E6_E9C73925ED112F67_OFFSET UNITYSDK_OFFSET(0xBD7D570)
#define F99C34A261D109E6_ECDF9C59762D65DB_OFFSET UNITYSDK_OFFSET(0xBD7DB10)
#define F99C34A261D109E6_F1F5B059B4817AB1_OFFSET UNITYSDK_OFFSET(0xBD7D580)
#define F99C34A261D109E6_F7B3112E822B49CC_OFFSET UNITYSDK_OFFSET(0xBD7D4D0)
#define F99C34A261D109E6_FB954081520CF0B4_OFFSET UNITYSDK_OFFSET(0xBD7D6B0)
#define F99C34A261D109E6_FDBC99A9B0F49346_OFFSET UNITYSDK_OFFSET(0xBD7DD60)
#define F99C34A261D109E6__CTOR_OFFSET UNITYSDK_OFFSET(0xBD7DE80)

inline static constexpr unsigned int F99C34A261D109E6_TypeDefinitionIndex = 10704;

class F99C34A261D109E6 : public ::miHoYo::HYG::Scripting::ActionNode
{
public:
	::miHoYo::HYG::Scripting::InDataEntityPort* A729875DF9D84702; // 0x38
	::miHoYo::HYG::Scripting::InDataEntityPort* B57A48BA7F25F541; // 0x40
	::miHoYo::HYG::Scripting::InDataPortWithField_1<::System::String*>* B000CF3BF22013B3; // 0x48

	::System::Void _ctor()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + F99C34A261D109E6__CTOR_OFFSET))(this);
	}

	::System::Void F7B3112E822B49CC()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + F99C34A261D109E6_F7B3112E822B49CC_OFFSET))(this);
	}

	::System::Void E9C73925ED112F67(::System::Collections::Generic::List_1<::AC21C7896C12C352*>* BB578268137759BE)
	{
		return ((::System::Void(*)(::PVOID, ::System::Collections::Generic::List_1<::AC21C7896C12C352*>*))((::PBYTE)hIl2Cpp + F99C34A261D109E6_E9C73925ED112F67_OFFSET))(this, BB578268137759BE);
	}

	::System::Int32 F1F5B059B4817AB1()
	{
		return ((::System::Int32(*)(::PVOID))((::PBYTE)hIl2Cpp + F99C34A261D109E6_F1F5B059B4817AB1_OFFSET))(this);
	}

	::System::Void A9024D72A76D014C(::System::Object* ECE6D5F0B189DD1A)
	{
		return ((::System::Void(*)(::PVOID, ::System::Object*))((::PBYTE)hIl2Cpp + F99C34A261D109E6_A9024D72A76D014C_OFFSET))(this, ECE6D5F0B189DD1A);
	}

	::System::Object* FB954081520CF0B4()
	{
		return ((::System::Object*(*)(::PVOID))((::PBYTE)hIl2Cpp + F99C34A261D109E6_FB954081520CF0B4_OFFSET))(this);
	}

	::System::Int32 E2D7DC2D88735744()
	{
		return ((::System::Int32(*)(::PVOID))((::PBYTE)hIl2Cpp + F99C34A261D109E6_E2D7DC2D88735744_OFFSET))(this);
	}

	::System::Void B12319C67497D42A(::MemoryPack::MemoryPackReader& AE218F7B6DB3A24C)
	{
		return ((::System::Void(*)(::PVOID, ::MemoryPack::MemoryPackReader&))((::PBYTE)hIl2Cpp + F99C34A261D109E6_B12319C67497D42A_OFFSET))(this, AE218F7B6DB3A24C);
	}

	::System::Void ECDF9C59762D65DB()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + F99C34A261D109E6_ECDF9C59762D65DB_OFFSET))(this);
	}

	::System::Void B599F5AA23D077A4(::System::Object* BB578268137759BE)
	{
		return ((::System::Void(*)(::PVOID, ::System::Object*))((::PBYTE)hIl2Cpp + F99C34A261D109E6_B599F5AA23D077A4_OFFSET))(this, BB578268137759BE);
	}

	::System::Int32 B1913F9D54A27195(::System::Span_1<::System::UInt32> BA51FE6B5520EDA9, ::System::Int32 BD97C0C885FFF891)
	{
		return ((::System::Int32(*)(::PVOID, ::System::Span_1<::System::UInt32>, ::System::Int32))((::PBYTE)hIl2Cpp + F99C34A261D109E6_B1913F9D54A27195_OFFSET))(this, BA51FE6B5520EDA9, BD97C0C885FFF891);
	}

	::System::Void FDBC99A9B0F49346(::MemoryPack::MemoryPackReader& BB578268137759BE)
	{
		return ((::System::Void(*)(::PVOID, ::MemoryPack::MemoryPackReader&))((::PBYTE)hIl2Cpp + F99C34A261D109E6_FDBC99A9B0F49346_OFFSET))(this, BB578268137759BE);
	}

	::System::Object* AD84D62685D0DADD()
	{
		return ((::System::Object*(*)(::PVOID))((::PBYTE)hIl2Cpp + F99C34A261D109E6_AD84D62685D0DADD_OFFSET))(this);
	}

	::System::Int32 E9C73925ED112F67_1(::System::Span_1<::System::UInt32> BB578268137759BE, ::System::Int32 E69A57FE9294A46A)
	{
		return ((::System::Int32(*)(::PVOID, ::System::Span_1<::System::UInt32>, ::System::Int32))((::PBYTE)hIl2Cpp + F99C34A261D109E6_E9C73925ED112F67_1_OFFSET))(this, BB578268137759BE, E69A57FE9294A46A);
	}

	::System::Void B1913F9D54A27195_1(::System::Collections::Generic::List_1<::AC21C7896C12C352*>* AD9081CEA015AF42)
	{
		return ((::System::Void(*)(::PVOID, ::System::Collections::Generic::List_1<::AC21C7896C12C352*>*))((::PBYTE)hIl2Cpp + F99C34A261D109E6_B1913F9D54A27195_1_OFFSET))(this, AD9081CEA015AF42);
	}
};
