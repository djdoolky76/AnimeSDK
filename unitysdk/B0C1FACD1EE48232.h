#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/miHoYo/HYG/Scripting/TaskNode.h"
#include "unitysdk/MemoryPack/MemoryPackReader.h"
#include "unitysdk/System/Span_1.h"

class A7CB20A1D790B7A4;
class AC21C7896C12C352;
namespace System { class Object; }
namespace System::Collections::Generic { template <typename T> class List_1; }
namespace miHoYo::HYG::GameplayTasks { class GameplayTask; }
namespace miHoYo::HYG::Scripting { class InDataEntityPort; }
namespace miHoYo::HYG::Scripting { class InDataVector3Port; }
namespace miHoYo::HYG::Scripting { class OutExecPort; }
namespace miHoYo::HYG::Scripting { template <typename T> class InDataPortWithField_1; }

#define B0C1FACD1EE48232_A9024D72A76D014C_OFFSET UNITYSDK_OFFSET(0xC0A3120)
#define B0C1FACD1EE48232_AC7F3CB6F1411C55_OFFSET UNITYSDK_OFFSET(0xC0A3110)
#define B0C1FACD1EE48232_AD84D62685D0DADD_OFFSET UNITYSDK_OFFSET(0xC0A3370)
#define B0C1FACD1EE48232_B12319C67497D42A_OFFSET UNITYSDK_OFFSET(0xC0A3390)
#define B0C1FACD1EE48232_B1913F9D54A27195_1_OFFSET UNITYSDK_OFFSET(0xC0A3ED0)
#define B0C1FACD1EE48232_B1913F9D54A27195_OFFSET UNITYSDK_OFFSET(0xC0A35D0)
#define B0C1FACD1EE48232_B1D570927C1450B5_OFFSET UNITYSDK_OFFSET(0xC0A4600)
#define B0C1FACD1EE48232_B599F5AA23D077A4_OFFSET UNITYSDK_OFFSET(0xC0A4030)
#define B0C1FACD1EE48232_E2D7DC2D88735744_OFFSET UNITYSDK_OFFSET(0xC0A3800)
#define B0C1FACD1EE48232_E37632D4C5A57DDE_OFFSET UNITYSDK_OFFSET(0xC0A4110)
#define B0C1FACD1EE48232_E4690D9ED8E93987_OFFSET UNITYSDK_OFFSET(0xC0A3EA0)
#define B0C1FACD1EE48232_E9C73925ED112F67_1_OFFSET UNITYSDK_OFFSET(0xC0A4040)
#define B0C1FACD1EE48232_E9C73925ED112F67_OFFSET UNITYSDK_OFFSET(0xC0A3EB0)
#define B0C1FACD1EE48232_ED0443241975266E_OFFSET UNITYSDK_OFFSET(0xC0A4050)
#define B0C1FACD1EE48232_EEC32A73BEA7FF1C_OFFSET UNITYSDK_OFFSET(0xC0A4360)
#define B0C1FACD1EE48232_F1F5B059B4817AB1_OFFSET UNITYSDK_OFFSET(0xC0A35C0)
#define B0C1FACD1EE48232_FB954081520CF0B4_OFFSET UNITYSDK_OFFSET(0xC0A4710)
#define B0C1FACD1EE48232_FDBC99A9B0F49346_OFFSET UNITYSDK_OFFSET(0xC0A3380)
#define B0C1FACD1EE48232__CTOR_OFFSET UNITYSDK_OFFSET(0xC0A46C0)

inline static constexpr unsigned int B0C1FACD1EE48232_TypeDefinitionIndex = 11470;

class B0C1FACD1EE48232 : public ::miHoYo::HYG::Scripting::TaskNode
{
public:
	::miHoYo::HYG::Scripting::OutExecPort* A847E943DC25DE5E; // 0x40
	::miHoYo::HYG::Scripting::InDataPortWithField_1<::System::Single>* EF34BC628207EC0A; // 0x48
	::miHoYo::HYG::Scripting::InDataPortWithField_1<::System::Single>* FAEBA4FE74E4F148; // 0x50
	::miHoYo::HYG::Scripting::InDataVector3Port* ABFC68F508E050EA; // 0x58
	::miHoYo::HYG::Scripting::InDataPortWithField_1<::System::Single>* E26A29D89DEA19EA; // 0x60
	::miHoYo::HYG::Scripting::OutExecPort* BFAC8F45EAF28064; // 0x68
	::A7CB20A1D790B7A4* A9775A4FAA6F08B4; // 0x70
	::miHoYo::HYG::Scripting::InDataPortWithField_1<::System::Single>* B8C8D9480ED68F9F; // 0x78
	::miHoYo::HYG::Scripting::InDataPortWithField_1<::System::Single>* B5EFA9DB424CCD79; // 0x80
	::miHoYo::HYG::Scripting::InDataPortWithField_1<::System::Boolean>* FB31FE1B9CFD3281; // 0x88
	::miHoYo::HYG::Scripting::InDataPortWithField_1<::System::Single>* A092EC44B4440907; // 0x90
	::miHoYo::HYG::Scripting::InDataPortWithField_1<::System::Single>* A9B51066176E795A; // 0x98
	::miHoYo::HYG::Scripting::InDataEntityPort* AEE4C26866696C26; // 0xA0

	::System::Void _ctor()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + B0C1FACD1EE48232__CTOR_OFFSET))(this);
	}

	::miHoYo::HYG::GameplayTasks::GameplayTask* AC7F3CB6F1411C55()
	{
		return ((::miHoYo::HYG::GameplayTasks::GameplayTask*(*)(::PVOID))((::PBYTE)hIl2Cpp + B0C1FACD1EE48232_AC7F3CB6F1411C55_OFFSET))(this);
	}

	::System::Void A9024D72A76D014C(::System::Object* ECE6D5F0B189DD1A)
	{
		return ((::System::Void(*)(::PVOID, ::System::Object*))((::PBYTE)hIl2Cpp + B0C1FACD1EE48232_A9024D72A76D014C_OFFSET))(this, ECE6D5F0B189DD1A);
	}

	::System::Object* AD84D62685D0DADD()
	{
		return ((::System::Object*(*)(::PVOID))((::PBYTE)hIl2Cpp + B0C1FACD1EE48232_AD84D62685D0DADD_OFFSET))(this);
	}

	::System::Void FDBC99A9B0F49346(::MemoryPack::MemoryPackReader& BB578268137759BE)
	{
		return ((::System::Void(*)(::PVOID, ::MemoryPack::MemoryPackReader&))((::PBYTE)hIl2Cpp + B0C1FACD1EE48232_FDBC99A9B0F49346_OFFSET))(this, BB578268137759BE);
	}

	::System::Void B12319C67497D42A(::MemoryPack::MemoryPackReader& AE218F7B6DB3A24C)
	{
		return ((::System::Void(*)(::PVOID, ::MemoryPack::MemoryPackReader&))((::PBYTE)hIl2Cpp + B0C1FACD1EE48232_B12319C67497D42A_OFFSET))(this, AE218F7B6DB3A24C);
	}

	::System::Int32 F1F5B059B4817AB1()
	{
		return ((::System::Int32(*)(::PVOID))((::PBYTE)hIl2Cpp + B0C1FACD1EE48232_F1F5B059B4817AB1_OFFSET))(this);
	}

	::System::Int32 B1913F9D54A27195(::System::Span_1<::System::UInt32> BA51FE6B5520EDA9, ::System::Int32 BD97C0C885FFF891)
	{
		return ((::System::Int32(*)(::PVOID, ::System::Span_1<::System::UInt32>, ::System::Int32))((::PBYTE)hIl2Cpp + B0C1FACD1EE48232_B1913F9D54A27195_OFFSET))(this, BA51FE6B5520EDA9, BD97C0C885FFF891);
	}

	::System::Int32 E2D7DC2D88735744()
	{
		return ((::System::Int32(*)(::PVOID))((::PBYTE)hIl2Cpp + B0C1FACD1EE48232_E2D7DC2D88735744_OFFSET))(this);
	}

	::System::Void E4690D9ED8E93987()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + B0C1FACD1EE48232_E4690D9ED8E93987_OFFSET))(this);
	}

	::System::Int32 E9C73925ED112F67(::System::Span_1<::System::UInt32> BB578268137759BE, ::System::Int32 E69A57FE9294A46A)
	{
		return ((::System::Int32(*)(::PVOID, ::System::Span_1<::System::UInt32>, ::System::Int32))((::PBYTE)hIl2Cpp + B0C1FACD1EE48232_E9C73925ED112F67_OFFSET))(this, BB578268137759BE, E69A57FE9294A46A);
	}

	::System::Void B1913F9D54A27195_1(::System::Collections::Generic::List_1<::AC21C7896C12C352*>* AD9081CEA015AF42)
	{
		return ((::System::Void(*)(::PVOID, ::System::Collections::Generic::List_1<::AC21C7896C12C352*>*))((::PBYTE)hIl2Cpp + B0C1FACD1EE48232_B1913F9D54A27195_1_OFFSET))(this, AD9081CEA015AF42);
	}

	::System::Void B599F5AA23D077A4(::System::Object* BB578268137759BE)
	{
		return ((::System::Void(*)(::PVOID, ::System::Object*))((::PBYTE)hIl2Cpp + B0C1FACD1EE48232_B599F5AA23D077A4_OFFSET))(this, BB578268137759BE);
	}

	::System::Void E9C73925ED112F67_1(::System::Collections::Generic::List_1<::AC21C7896C12C352*>* BB578268137759BE)
	{
		return ((::System::Void(*)(::PVOID, ::System::Collections::Generic::List_1<::AC21C7896C12C352*>*))((::PBYTE)hIl2Cpp + B0C1FACD1EE48232_E9C73925ED112F67_1_OFFSET))(this, BB578268137759BE);
	}

	::System::Void ED0443241975266E()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + B0C1FACD1EE48232_ED0443241975266E_OFFSET))(this);
	}

	::System::Void E37632D4C5A57DDE()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + B0C1FACD1EE48232_E37632D4C5A57DDE_OFFSET))(this);
	}

	::System::Void EEC32A73BEA7FF1C()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + B0C1FACD1EE48232_EEC32A73BEA7FF1C_OFFSET))(this);
	}

	::System::Void B1D570927C1450B5()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + B0C1FACD1EE48232_B1D570927C1450B5_OFFSET))(this);
	}

	::System::Object* FB954081520CF0B4()
	{
		return ((::System::Object*(*)(::PVOID))((::PBYTE)hIl2Cpp + B0C1FACD1EE48232_FB954081520CF0B4_OFFSET))(this);
	}
};
