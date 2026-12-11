#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/miHoYo/HYG/Scripting/TaskNode.h"
#include "unitysdk/MemoryPack/MemoryPackReader.h"
#include "unitysdk/System/Span_1.h"

class AC21C7896C12C352;
class F1E61B4A1C388F97;
namespace System { class Object; }
namespace System::Collections::Generic { template <typename T> class List_1; }
namespace miHoYo::HYG::GameplayTasks { class GameplayTask; }
namespace miHoYo::HYG::Scripting { class InDataEntityPort; }
namespace miHoYo::HYG::Scripting { class OutExecPort; }
namespace miHoYo::HYG::Scripting { template <typename T> class InDataPortWithField_1; }

#define B4CA5F606560A8D6_A9024D72A76D014C_OFFSET UNITYSDK_OFFSET(0xC0A17C0)
#define B4CA5F606560A8D6_AC7F3CB6F1411C55_OFFSET UNITYSDK_OFFSET(0xC0A1B20)
#define B4CA5F606560A8D6_AD84D62685D0DADD_OFFSET UNITYSDK_OFFSET(0xC0A1790)
#define B4CA5F606560A8D6_B12319C67497D42A_OFFSET UNITYSDK_OFFSET(0xC0A10C0)
#define B4CA5F606560A8D6_B1913F9D54A27195_1_OFFSET UNITYSDK_OFFSET(0xC0A2510)
#define B4CA5F606560A8D6_B1913F9D54A27195_OFFSET UNITYSDK_OFFSET(0xC0A1B40)
#define B4CA5F606560A8D6_B1D570927C1450B5_OFFSET UNITYSDK_OFFSET(0xC0A1660)
#define B4CA5F606560A8D6_B599F5AA23D077A4_OFFSET UNITYSDK_OFFSET(0xC0A1B10)
#define B4CA5F606560A8D6_BFF385212616DE36_OFFSET UNITYSDK_OFFSET(0xC0A2450)
#define B4CA5F606560A8D6_E2D7DC2D88735744_OFFSET UNITYSDK_OFFSET(0xC0A1D60)
#define B4CA5F606560A8D6_E37632D4C5A57DDE_OFFSET UNITYSDK_OFFSET(0xC0A0ED0)
#define B4CA5F606560A8D6_E4690D9ED8E93987_OFFSET UNITYSDK_OFFSET(0xC0A1650)
#define B4CA5F606560A8D6_E9C73925ED112F67_1_OFFSET UNITYSDK_OFFSET(0xC0A2440)
#define B4CA5F606560A8D6_E9C73925ED112F67_OFFSET UNITYSDK_OFFSET(0xC0A17A0)
#define B4CA5F606560A8D6_ED0443241975266E_OFFSET UNITYSDK_OFFSET(0xC0A2380)
#define B4CA5F606560A8D6_EEC32A73BEA7FF1C_OFFSET UNITYSDK_OFFSET(0xC0A12D0)
#define B4CA5F606560A8D6_F1F5B059B4817AB1_OFFSET UNITYSDK_OFFSET(0xC0A1D50)
#define B4CA5F606560A8D6_FB954081520CF0B4_OFFSET UNITYSDK_OFFSET(0xC0A19F0)
#define B4CA5F606560A8D6_FDBC99A9B0F49346_OFFSET UNITYSDK_OFFSET(0xC0A1B30)
#define B4CA5F606560A8D6__CTOR_OFFSET UNITYSDK_OFFSET(0xC0A1720)

inline static constexpr unsigned int B4CA5F606560A8D6_TypeDefinitionIndex = 11468;

class B4CA5F606560A8D6 : public ::miHoYo::HYG::Scripting::TaskNode
{
public:
	::miHoYo::HYG::Scripting::InDataPortWithField_1<::System::Single>* AD0140D3EC708134; // 0x40
	::miHoYo::HYG::Scripting::InDataPortWithField_1<::System::Single>* E6F90592BFB12BD7; // 0x48
	::miHoYo::HYG::Scripting::OutExecPort* BFAC8F45EAF28064; // 0x50
	::F1E61B4A1C388F97* A9775A4FAA6F08B4; // 0x58
	::miHoYo::HYG::Scripting::InDataPortWithField_1<::System::Single>* BED80A50F7DE1CB4; // 0x60
	::miHoYo::HYG::Scripting::OutExecPort* A847E943DC25DE5E; // 0x68
	::miHoYo::HYG::Scripting::InDataPortWithField_1<::System::Single>* EC0BF48BDC4F9F3E; // 0x70
	::miHoYo::HYG::Scripting::InDataPortWithField_1<::System::Single>* E6625393213D6880; // 0x78
	::miHoYo::HYG::Scripting::InDataEntityPort* AEE4C26866696C26; // 0x80
	::miHoYo::HYG::Scripting::InDataPortWithField_1<::System::Single>* A9BD42FA8FC98FD8; // 0x88
	::miHoYo::HYG::Scripting::InDataPortWithField_1<::System::Single>* FF97FDD256143F96; // 0x90
	::miHoYo::HYG::Scripting::OutExecPort* E3F43571DAFDF791; // 0x98

	::System::Void _ctor()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + B4CA5F606560A8D6__CTOR_OFFSET))(this);
	}

	::System::Void E37632D4C5A57DDE()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + B4CA5F606560A8D6_E37632D4C5A57DDE_OFFSET))(this);
	}

	::System::Void B12319C67497D42A(::MemoryPack::MemoryPackReader& AE218F7B6DB3A24C)
	{
		return ((::System::Void(*)(::PVOID, ::MemoryPack::MemoryPackReader&))((::PBYTE)hIl2Cpp + B4CA5F606560A8D6_B12319C67497D42A_OFFSET))(this, AE218F7B6DB3A24C);
	}

	::System::Void EEC32A73BEA7FF1C()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + B4CA5F606560A8D6_EEC32A73BEA7FF1C_OFFSET))(this);
	}

	::System::Void E4690D9ED8E93987()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + B4CA5F606560A8D6_E4690D9ED8E93987_OFFSET))(this);
	}

	::System::Void B1D570927C1450B5()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + B4CA5F606560A8D6_B1D570927C1450B5_OFFSET))(this);
	}

	::System::Object* AD84D62685D0DADD()
	{
		return ((::System::Object*(*)(::PVOID))((::PBYTE)hIl2Cpp + B4CA5F606560A8D6_AD84D62685D0DADD_OFFSET))(this);
	}

	::System::Int32 E9C73925ED112F67(::System::Span_1<::System::UInt32> BB578268137759BE, ::System::Int32 E69A57FE9294A46A)
	{
		return ((::System::Int32(*)(::PVOID, ::System::Span_1<::System::UInt32>, ::System::Int32))((::PBYTE)hIl2Cpp + B4CA5F606560A8D6_E9C73925ED112F67_OFFSET))(this, BB578268137759BE, E69A57FE9294A46A);
	}

	::System::Void A9024D72A76D014C(::System::Object* ECE6D5F0B189DD1A)
	{
		return ((::System::Void(*)(::PVOID, ::System::Object*))((::PBYTE)hIl2Cpp + B4CA5F606560A8D6_A9024D72A76D014C_OFFSET))(this, ECE6D5F0B189DD1A);
	}

	::System::Object* FB954081520CF0B4()
	{
		return ((::System::Object*(*)(::PVOID))((::PBYTE)hIl2Cpp + B4CA5F606560A8D6_FB954081520CF0B4_OFFSET))(this);
	}

	::System::Void B599F5AA23D077A4(::System::Object* BB578268137759BE)
	{
		return ((::System::Void(*)(::PVOID, ::System::Object*))((::PBYTE)hIl2Cpp + B4CA5F606560A8D6_B599F5AA23D077A4_OFFSET))(this, BB578268137759BE);
	}

	::miHoYo::HYG::GameplayTasks::GameplayTask* AC7F3CB6F1411C55()
	{
		return ((::miHoYo::HYG::GameplayTasks::GameplayTask*(*)(::PVOID))((::PBYTE)hIl2Cpp + B4CA5F606560A8D6_AC7F3CB6F1411C55_OFFSET))(this);
	}

	::System::Void FDBC99A9B0F49346(::MemoryPack::MemoryPackReader& BB578268137759BE)
	{
		return ((::System::Void(*)(::PVOID, ::MemoryPack::MemoryPackReader&))((::PBYTE)hIl2Cpp + B4CA5F606560A8D6_FDBC99A9B0F49346_OFFSET))(this, BB578268137759BE);
	}

	::System::Int32 B1913F9D54A27195(::System::Span_1<::System::UInt32> BA51FE6B5520EDA9, ::System::Int32 BD97C0C885FFF891)
	{
		return ((::System::Int32(*)(::PVOID, ::System::Span_1<::System::UInt32>, ::System::Int32))((::PBYTE)hIl2Cpp + B4CA5F606560A8D6_B1913F9D54A27195_OFFSET))(this, BA51FE6B5520EDA9, BD97C0C885FFF891);
	}

	::System::Int32 F1F5B059B4817AB1()
	{
		return ((::System::Int32(*)(::PVOID))((::PBYTE)hIl2Cpp + B4CA5F606560A8D6_F1F5B059B4817AB1_OFFSET))(this);
	}

	::System::Int32 E2D7DC2D88735744()
	{
		return ((::System::Int32(*)(::PVOID))((::PBYTE)hIl2Cpp + B4CA5F606560A8D6_E2D7DC2D88735744_OFFSET))(this);
	}

	::System::Void ED0443241975266E()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + B4CA5F606560A8D6_ED0443241975266E_OFFSET))(this);
	}

	::System::Void E9C73925ED112F67_1(::System::Collections::Generic::List_1<::AC21C7896C12C352*>* BB578268137759BE)
	{
		return ((::System::Void(*)(::PVOID, ::System::Collections::Generic::List_1<::AC21C7896C12C352*>*))((::PBYTE)hIl2Cpp + B4CA5F606560A8D6_E9C73925ED112F67_1_OFFSET))(this, BB578268137759BE);
	}

	::System::Void BFF385212616DE36()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + B4CA5F606560A8D6_BFF385212616DE36_OFFSET))(this);
	}

	::System::Void B1913F9D54A27195_1(::System::Collections::Generic::List_1<::AC21C7896C12C352*>* AD9081CEA015AF42)
	{
		return ((::System::Void(*)(::PVOID, ::System::Collections::Generic::List_1<::AC21C7896C12C352*>*))((::PBYTE)hIl2Cpp + B4CA5F606560A8D6_B1913F9D54A27195_1_OFFSET))(this, AD9081CEA015AF42);
	}
};
