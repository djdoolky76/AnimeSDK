#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/miHoYo/HYG/Entities/DressUpHidePartSource.h"
#include "unitysdk/miHoYo/HYG/Scripting/ActionNode.h"
#include "unitysdk/MemoryPack/MemoryPackReader.h"
#include "unitysdk/System/Span_1.h"

class AC21C7896C12C352;
namespace System { class Object; }
namespace System::Collections::Generic { template <typename T> class List_1; }
namespace miHoYo::HYG::Scripting { class InDataEntityPort; }
namespace miHoYo::HYG::Scripting { template <typename T> class InDataPortWithField_1; }
namespace miHoYo::HYG::Scripting { template <typename T> class InDataPort_1; }

#define FFC152D0EDD72195_A9024D72A76D014C_OFFSET UNITYSDK_OFFSET(0xA6B0460)
#define FFC152D0EDD72195_AD84D62685D0DADD_OFFSET UNITYSDK_OFFSET(0xA6B0D60)
#define FFC152D0EDD72195_B12319C67497D42A_OFFSET UNITYSDK_OFFSET(0xA6B0D70)
#define FFC152D0EDD72195_B1913F9D54A27195_1_OFFSET UNITYSDK_OFFSET(0xA6B06F0)
#define FFC152D0EDD72195_B1913F9D54A27195_OFFSET UNITYSDK_OFFSET(0xA6B05E0)
#define FFC152D0EDD72195_B599F5AA23D077A4_OFFSET UNITYSDK_OFFSET(0xA6B0C40)
#define FFC152D0EDD72195_E2D7DC2D88735744_OFFSET UNITYSDK_OFFSET(0xA6B0900)
#define FFC152D0EDD72195_E9C73925ED112F67_1_OFFSET UNITYSDK_OFFSET(0xA6B1060)
#define FFC152D0EDD72195_E9C73925ED112F67_OFFSET UNITYSDK_OFFSET(0xA6B0440)
#define FFC152D0EDD72195_ECDF9C59762D65DB_OFFSET UNITYSDK_OFFSET(0xA6B0EE0)
#define FFC152D0EDD72195_F1F5B059B4817AB1_OFFSET UNITYSDK_OFFSET(0xA6B0C30)
#define FFC152D0EDD72195_F7B3112E822B49CC_OFFSET UNITYSDK_OFFSET(0xA6B0860)
#define FFC152D0EDD72195_FB954081520CF0B4_OFFSET UNITYSDK_OFFSET(0xA6B0C50)
#define FFC152D0EDD72195_FDBC99A9B0F49346_OFFSET UNITYSDK_OFFSET(0xA6B06E0)
#define FFC152D0EDD72195__CTOR_OFFSET UNITYSDK_OFFSET(0xA6B0450)

inline static constexpr unsigned int FFC152D0EDD72195_TypeDefinitionIndex = 25665;

class FFC152D0EDD72195 : public ::miHoYo::HYG::Scripting::ActionNode
{
public:
	::miHoYo::HYG::Scripting::InDataEntityPort* EE32B1CCBFAD5A5B; // 0x38
	::miHoYo::HYG::Scripting::InDataPort_1<::System::Collections::Generic::List_1<::System::UInt32>*>* AC7341962B47C7D7; // 0x40
	::miHoYo::HYG::Scripting::InDataPort_1<::System::Collections::Generic::List_1<::System::UInt32>*>* BC2CFDD4AA3F5276; // 0x48
	::miHoYo::HYG::Scripting::InDataPortWithField_1<::miHoYo::HYG::Entities::DressUpHidePartSource>* FF234AD3F764F6AB; // 0x50
	::miHoYo::HYG::Scripting::InDataPortWithField_1<::System::Boolean>* F5EF3B0674D117C8; // 0x58

	::System::Void _ctor()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + FFC152D0EDD72195__CTOR_OFFSET))(this);
	}

	::System::Void E9C73925ED112F67(::System::Collections::Generic::List_1<::AC21C7896C12C352*>* BB578268137759BE)
	{
		return ((::System::Void(*)(::PVOID, ::System::Collections::Generic::List_1<::AC21C7896C12C352*>*))((::PBYTE)hIl2Cpp + FFC152D0EDD72195_E9C73925ED112F67_OFFSET))(this, BB578268137759BE);
	}

	::System::Void A9024D72A76D014C(::System::Object* ECE6D5F0B189DD1A)
	{
		return ((::System::Void(*)(::PVOID, ::System::Object*))((::PBYTE)hIl2Cpp + FFC152D0EDD72195_A9024D72A76D014C_OFFSET))(this, ECE6D5F0B189DD1A);
	}

	::System::Void B1913F9D54A27195(::System::Collections::Generic::List_1<::AC21C7896C12C352*>* AD9081CEA015AF42)
	{
		return ((::System::Void(*)(::PVOID, ::System::Collections::Generic::List_1<::AC21C7896C12C352*>*))((::PBYTE)hIl2Cpp + FFC152D0EDD72195_B1913F9D54A27195_OFFSET))(this, AD9081CEA015AF42);
	}

	::System::Void FDBC99A9B0F49346(::MemoryPack::MemoryPackReader& BB578268137759BE)
	{
		return ((::System::Void(*)(::PVOID, ::MemoryPack::MemoryPackReader&))((::PBYTE)hIl2Cpp + FFC152D0EDD72195_FDBC99A9B0F49346_OFFSET))(this, BB578268137759BE);
	}

	::System::Int32 B1913F9D54A27195_1(::System::Span_1<::System::UInt32> BA51FE6B5520EDA9, ::System::Int32 BD97C0C885FFF891)
	{
		return ((::System::Int32(*)(::PVOID, ::System::Span_1<::System::UInt32>, ::System::Int32))((::PBYTE)hIl2Cpp + FFC152D0EDD72195_B1913F9D54A27195_1_OFFSET))(this, BA51FE6B5520EDA9, BD97C0C885FFF891);
	}

	::System::Void F7B3112E822B49CC()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + FFC152D0EDD72195_F7B3112E822B49CC_OFFSET))(this);
	}

	::System::Int32 E2D7DC2D88735744()
	{
		return ((::System::Int32(*)(::PVOID))((::PBYTE)hIl2Cpp + FFC152D0EDD72195_E2D7DC2D88735744_OFFSET))(this);
	}

	::System::Int32 F1F5B059B4817AB1()
	{
		return ((::System::Int32(*)(::PVOID))((::PBYTE)hIl2Cpp + FFC152D0EDD72195_F1F5B059B4817AB1_OFFSET))(this);
	}

	::System::Void B599F5AA23D077A4(::System::Object* BB578268137759BE)
	{
		return ((::System::Void(*)(::PVOID, ::System::Object*))((::PBYTE)hIl2Cpp + FFC152D0EDD72195_B599F5AA23D077A4_OFFSET))(this, BB578268137759BE);
	}

	::System::Object* FB954081520CF0B4()
	{
		return ((::System::Object*(*)(::PVOID))((::PBYTE)hIl2Cpp + FFC152D0EDD72195_FB954081520CF0B4_OFFSET))(this);
	}

	::System::Object* AD84D62685D0DADD()
	{
		return ((::System::Object*(*)(::PVOID))((::PBYTE)hIl2Cpp + FFC152D0EDD72195_AD84D62685D0DADD_OFFSET))(this);
	}

	::System::Void B12319C67497D42A(::MemoryPack::MemoryPackReader& AE218F7B6DB3A24C)
	{
		return ((::System::Void(*)(::PVOID, ::MemoryPack::MemoryPackReader&))((::PBYTE)hIl2Cpp + FFC152D0EDD72195_B12319C67497D42A_OFFSET))(this, AE218F7B6DB3A24C);
	}

	::System::Void ECDF9C59762D65DB()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + FFC152D0EDD72195_ECDF9C59762D65DB_OFFSET))(this);
	}

	::System::Int32 E9C73925ED112F67_1(::System::Span_1<::System::UInt32> BB578268137759BE, ::System::Int32 E69A57FE9294A46A)
	{
		return ((::System::Int32(*)(::PVOID, ::System::Span_1<::System::UInt32>, ::System::Int32))((::PBYTE)hIl2Cpp + FFC152D0EDD72195_E9C73925ED112F67_1_OFFSET))(this, BB578268137759BE, E69A57FE9294A46A);
	}
};
