#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/miHoYo/HYG/GameplayTags/GameplayTag.h"
#include "unitysdk/miHoYo/HYG/Scripting/TaskNode.h"
#include "unitysdk/MemoryPack/MemoryPackReader.h"
#include "unitysdk/System/Span_1.h"

class AC21C7896C12C352;
class B3EC9A368108D227;
namespace System { class Object; }
namespace System::Collections::Generic { template <typename T> class List_1; }
namespace miHoYo::HYG::GameplayTasks { class GameplayTask; }
namespace miHoYo::HYG::Scripting { class InDataEntityPort; }
namespace miHoYo::HYG::Scripting { class OutExecPort; }
namespace miHoYo::HYG::Scripting { template <typename T> class InDataPortWithField_1; }

#define A94F3E58A42FFAD8_A1F3B3464988C8A7_OFFSET UNITYSDK_OFFSET(0xA3674A0)
#define A94F3E58A42FFAD8_A9024D72A76D014C_OFFSET UNITYSDK_OFFSET(0xA367030)
#define A94F3E58A42FFAD8_AC7F3CB6F1411C55_OFFSET UNITYSDK_OFFSET(0xA3667A0)
#define A94F3E58A42FFAD8_AD84D62685D0DADD_OFFSET UNITYSDK_OFFSET(0xA367490)
#define A94F3E58A42FFAD8_B12319C67497D42A_OFFSET UNITYSDK_OFFSET(0xA3665D0)
#define A94F3E58A42FFAD8_B1913F9D54A27195_1_OFFSET UNITYSDK_OFFSET(0xA3672D0)
#define A94F3E58A42FFAD8_B1913F9D54A27195_OFFSET UNITYSDK_OFFSET(0xA366A50)
#define A94F3E58A42FFAD8_B5000CEE18643E62_OFFSET UNITYSDK_OFFSET(0xA367210)
#define A94F3E58A42FFAD8_B599F5AA23D077A4_OFFSET UNITYSDK_OFFSET(0xA366B80)
#define A94F3E58A42FFAD8_E2D7DC2D88735744_OFFSET UNITYSDK_OFFSET(0xA366B90)
#define A94F3E58A42FFAD8_E37632D4C5A57DDE_OFFSET UNITYSDK_OFFSET(0xA366410)
#define A94F3E58A42FFAD8_E4690D9ED8E93987_OFFSET UNITYSDK_OFFSET(0xA3665C0)
#define A94F3E58A42FFAD8_E9C73925ED112F67_1_OFFSET UNITYSDK_OFFSET(0xA366790)
#define A94F3E58A42FFAD8_E9C73925ED112F67_OFFSET UNITYSDK_OFFSET(0xA366270)
#define A94F3E58A42FFAD8_EEC32A73BEA7FF1C_OFFSET UNITYSDK_OFFSET(0xA3667B0)
#define A94F3E58A42FFAD8_F1F5B059B4817AB1_OFFSET UNITYSDK_OFFSET(0xA366400)
#define A94F3E58A42FFAD8_FB954081520CF0B4_OFFSET UNITYSDK_OFFSET(0xA366290)
#define A94F3E58A42FFAD8_FDBC99A9B0F49346_OFFSET UNITYSDK_OFFSET(0xA3665B0)
#define A94F3E58A42FFAD8__CTOR_OFFSET UNITYSDK_OFFSET(0xA3663B0)

inline static constexpr unsigned int A94F3E58A42FFAD8_TypeDefinitionIndex = 24645;

class A94F3E58A42FFAD8 : public ::miHoYo::HYG::Scripting::TaskNode
{
public:
	::miHoYo::HYG::Scripting::InDataPortWithField_1<::miHoYo::HYG::GameplayTags::GameplayTag>* BDA36291533F2F74; // 0x40
	::miHoYo::HYG::Scripting::OutExecPort* F797704974808357; // 0x48
	::miHoYo::HYG::Scripting::InDataPortWithField_1<::System::Single>* BE5C838225A8DD0C; // 0x50
	::miHoYo::HYG::Scripting::OutExecPort* BBF8EB2B8DC56980; // 0x58
	::miHoYo::HYG::Scripting::InDataEntityPort* AEE4C26866696C26; // 0x60
	::B3EC9A368108D227* A9775A4FAA6F08B4; // 0x68
	::miHoYo::HYG::Scripting::InDataPortWithField_1<::miHoYo::HYG::GameplayTags::GameplayTag>* A7BA8E4C01AD5D83; // 0x70
	::miHoYo::HYG::Scripting::InDataPortWithField_1<::miHoYo::HYG::GameplayTags::GameplayTag>* EC6409F35A7F0731; // 0x78
	::miHoYo::HYG::Scripting::InDataPortWithField_1<::miHoYo::HYG::GameplayTags::GameplayTag>* B18464CE55DE4446; // 0x80

	::System::Void _ctor()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + A94F3E58A42FFAD8__CTOR_OFFSET))(this);
	}

	::System::Int32 E9C73925ED112F67(::System::Span_1<::System::UInt32> BB578268137759BE, ::System::Int32 E69A57FE9294A46A)
	{
		return ((::System::Int32(*)(::PVOID, ::System::Span_1<::System::UInt32>, ::System::Int32))((::PBYTE)hIl2Cpp + A94F3E58A42FFAD8_E9C73925ED112F67_OFFSET))(this, BB578268137759BE, E69A57FE9294A46A);
	}

	::System::Object* FB954081520CF0B4()
	{
		return ((::System::Object*(*)(::PVOID))((::PBYTE)hIl2Cpp + A94F3E58A42FFAD8_FB954081520CF0B4_OFFSET))(this);
	}

	::System::Int32 F1F5B059B4817AB1()
	{
		return ((::System::Int32(*)(::PVOID))((::PBYTE)hIl2Cpp + A94F3E58A42FFAD8_F1F5B059B4817AB1_OFFSET))(this);
	}

	::System::Void E37632D4C5A57DDE()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + A94F3E58A42FFAD8_E37632D4C5A57DDE_OFFSET))(this);
	}

	::System::Void FDBC99A9B0F49346(::MemoryPack::MemoryPackReader& BB578268137759BE)
	{
		return ((::System::Void(*)(::PVOID, ::MemoryPack::MemoryPackReader&))((::PBYTE)hIl2Cpp + A94F3E58A42FFAD8_FDBC99A9B0F49346_OFFSET))(this, BB578268137759BE);
	}

	::System::Void E4690D9ED8E93987()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + A94F3E58A42FFAD8_E4690D9ED8E93987_OFFSET))(this);
	}

	::System::Void B12319C67497D42A(::MemoryPack::MemoryPackReader& AE218F7B6DB3A24C)
	{
		return ((::System::Void(*)(::PVOID, ::MemoryPack::MemoryPackReader&))((::PBYTE)hIl2Cpp + A94F3E58A42FFAD8_B12319C67497D42A_OFFSET))(this, AE218F7B6DB3A24C);
	}

	::System::Void E9C73925ED112F67_1(::System::Collections::Generic::List_1<::AC21C7896C12C352*>* BB578268137759BE)
	{
		return ((::System::Void(*)(::PVOID, ::System::Collections::Generic::List_1<::AC21C7896C12C352*>*))((::PBYTE)hIl2Cpp + A94F3E58A42FFAD8_E9C73925ED112F67_1_OFFSET))(this, BB578268137759BE);
	}

	::miHoYo::HYG::GameplayTasks::GameplayTask* AC7F3CB6F1411C55()
	{
		return ((::miHoYo::HYG::GameplayTasks::GameplayTask*(*)(::PVOID))((::PBYTE)hIl2Cpp + A94F3E58A42FFAD8_AC7F3CB6F1411C55_OFFSET))(this);
	}

	::System::Void EEC32A73BEA7FF1C()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + A94F3E58A42FFAD8_EEC32A73BEA7FF1C_OFFSET))(this);
	}

	::System::Void B1913F9D54A27195(::System::Collections::Generic::List_1<::AC21C7896C12C352*>* AD9081CEA015AF42)
	{
		return ((::System::Void(*)(::PVOID, ::System::Collections::Generic::List_1<::AC21C7896C12C352*>*))((::PBYTE)hIl2Cpp + A94F3E58A42FFAD8_B1913F9D54A27195_OFFSET))(this, AD9081CEA015AF42);
	}

	::System::Void B599F5AA23D077A4(::System::Object* BB578268137759BE)
	{
		return ((::System::Void(*)(::PVOID, ::System::Object*))((::PBYTE)hIl2Cpp + A94F3E58A42FFAD8_B599F5AA23D077A4_OFFSET))(this, BB578268137759BE);
	}

	::System::Int32 E2D7DC2D88735744()
	{
		return ((::System::Int32(*)(::PVOID))((::PBYTE)hIl2Cpp + A94F3E58A42FFAD8_E2D7DC2D88735744_OFFSET))(this);
	}

	::System::Void A9024D72A76D014C(::System::Object* ECE6D5F0B189DD1A)
	{
		return ((::System::Void(*)(::PVOID, ::System::Object*))((::PBYTE)hIl2Cpp + A94F3E58A42FFAD8_A9024D72A76D014C_OFFSET))(this, ECE6D5F0B189DD1A);
	}

	::System::Void B5000CEE18643E62()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + A94F3E58A42FFAD8_B5000CEE18643E62_OFFSET))(this);
	}

	::System::Int32 B1913F9D54A27195_1(::System::Span_1<::System::UInt32> BA51FE6B5520EDA9, ::System::Int32 BD97C0C885FFF891)
	{
		return ((::System::Int32(*)(::PVOID, ::System::Span_1<::System::UInt32>, ::System::Int32))((::PBYTE)hIl2Cpp + A94F3E58A42FFAD8_B1913F9D54A27195_1_OFFSET))(this, BA51FE6B5520EDA9, BD97C0C885FFF891);
	}

	::System::Object* AD84D62685D0DADD()
	{
		return ((::System::Object*(*)(::PVOID))((::PBYTE)hIl2Cpp + A94F3E58A42FFAD8_AD84D62685D0DADD_OFFSET))(this);
	}

	::System::Void A1F3B3464988C8A7()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + A94F3E58A42FFAD8_A1F3B3464988C8A7_OFFSET))(this);
	}
};
