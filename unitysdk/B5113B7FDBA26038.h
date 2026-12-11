#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/miHoYo/HYG/Scripting/TaskNode.h"
#include "unitysdk/MemoryPack/MemoryPackReader.h"
#include "unitysdk/System/Span_1.h"

class AC21C7896C12C352;
class BA95DE69A91A1966;
namespace System { class Object; }
namespace System::Collections::Generic { template <typename T> class List_1; }
namespace miHoYo::HYG::GameplayTasks { class GameplayTask; }
namespace miHoYo::HYG::Scripting { class InDataEntityPort; }
namespace miHoYo::HYG::Scripting { class InDataVector3Port; }
namespace miHoYo::HYG::Scripting { class OutExecPort; }
namespace miHoYo::HYG::Scripting { template <typename T> class InDataPortWithField_1; }

#define B5113B7FDBA26038_A9024D72A76D014C_OFFSET UNITYSDK_OFFSET(0xB97A940)
#define B5113B7FDBA26038_AC7F3CB6F1411C55_OFFSET UNITYSDK_OFFSET(0xB9797D0)
#define B5113B7FDBA26038_AD84D62685D0DADD_OFFSET UNITYSDK_OFFSET(0xB9795C0)
#define B5113B7FDBA26038_B12319C67497D42A_OFFSET UNITYSDK_OFFSET(0xB97A220)
#define B5113B7FDBA26038_B1913F9D54A27195_1_OFFSET UNITYSDK_OFFSET(0xB97A740)
#define B5113B7FDBA26038_B1913F9D54A27195_OFFSET UNITYSDK_OFFSET(0xB9795D0)
#define B5113B7FDBA26038_B1D570927C1450B5_OFFSET UNITYSDK_OFFSET(0xB97A880)
#define B5113B7FDBA26038_B599F5AA23D077A4_OFFSET UNITYSDK_OFFSET(0xB97A200)
#define B5113B7FDBA26038_BFF385212616DE36_OFFSET UNITYSDK_OFFSET(0xB97A5B0)
#define B5113B7FDBA26038_E2D7DC2D88735744_OFFSET UNITYSDK_OFFSET(0xB9797E0)
#define B5113B7FDBA26038_E37632D4C5A57DDE_OFFSET UNITYSDK_OFFSET(0xB97A050)
#define B5113B7FDBA26038_E4690D9ED8E93987_OFFSET UNITYSDK_OFFSET(0xB97A530)
#define B5113B7FDBA26038_E9C73925ED112F67_1_OFFSET UNITYSDK_OFFSET(0xB97A730)
#define B5113B7FDBA26038_E9C73925ED112F67_OFFSET UNITYSDK_OFFSET(0xB9797B0)
#define B5113B7FDBA26038_ED0443241975266E_OFFSET UNITYSDK_OFFSET(0xB97A670)
#define B5113B7FDBA26038_EEC32A73BEA7FF1C_OFFSET UNITYSDK_OFFSET(0xB979D00)
#define B5113B7FDBA26038_F1F5B059B4817AB1_OFFSET UNITYSDK_OFFSET(0xB97A520)
#define B5113B7FDBA26038_FB954081520CF0B4_OFFSET UNITYSDK_OFFSET(0xB97A400)
#define B5113B7FDBA26038_FDBC99A9B0F49346_OFFSET UNITYSDK_OFFSET(0xB97A210)
#define B5113B7FDBA26038__CTOR_OFFSET UNITYSDK_OFFSET(0xB97A540)

inline static constexpr unsigned int B5113B7FDBA26038_TypeDefinitionIndex = 9569;

class B5113B7FDBA26038 : public ::miHoYo::HYG::Scripting::TaskNode
{
public:
	::miHoYo::HYG::Scripting::InDataPortWithField_1<::System::Single>* EC0BF48BDC4F9F3E; // 0x40
	::miHoYo::HYG::Scripting::InDataPortWithField_1<::System::Single>* BD504E684CF48C28; // 0x48
	::miHoYo::HYG::Scripting::InDataPortWithField_1<::System::Single>* AC71231D4C6C9A9E; // 0x50
	::BA95DE69A91A1966* A9775A4FAA6F08B4; // 0x58
	::miHoYo::HYG::Scripting::OutExecPort* BFAC8F45EAF28064; // 0x60
	::miHoYo::HYG::Scripting::InDataEntityPort* AEE4C26866696C26; // 0x68
	::miHoYo::HYG::Scripting::OutExecPort* A847E943DC25DE5E; // 0x70
	::miHoYo::HYG::Scripting::InDataVector3Port* A124A53964CE8B39; // 0x78
	::miHoYo::HYG::Scripting::OutExecPort* E3F43571DAFDF791; // 0x80
	::miHoYo::HYG::Scripting::InDataPortWithField_1<::System::Boolean>* B8E03A642019621C; // 0x88

	::System::Void _ctor()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + B5113B7FDBA26038__CTOR_OFFSET))(this);
	}

	::System::Object* AD84D62685D0DADD()
	{
		return ((::System::Object*(*)(::PVOID))((::PBYTE)hIl2Cpp + B5113B7FDBA26038_AD84D62685D0DADD_OFFSET))(this);
	}

	::System::Int32 B1913F9D54A27195(::System::Span_1<::System::UInt32> BA51FE6B5520EDA9, ::System::Int32 BD97C0C885FFF891)
	{
		return ((::System::Int32(*)(::PVOID, ::System::Span_1<::System::UInt32>, ::System::Int32))((::PBYTE)hIl2Cpp + B5113B7FDBA26038_B1913F9D54A27195_OFFSET))(this, BA51FE6B5520EDA9, BD97C0C885FFF891);
	}

	::System::Int32 E9C73925ED112F67(::System::Span_1<::System::UInt32> BB578268137759BE, ::System::Int32 E69A57FE9294A46A)
	{
		return ((::System::Int32(*)(::PVOID, ::System::Span_1<::System::UInt32>, ::System::Int32))((::PBYTE)hIl2Cpp + B5113B7FDBA26038_E9C73925ED112F67_OFFSET))(this, BB578268137759BE, E69A57FE9294A46A);
	}

	::miHoYo::HYG::GameplayTasks::GameplayTask* AC7F3CB6F1411C55()
	{
		return ((::miHoYo::HYG::GameplayTasks::GameplayTask*(*)(::PVOID))((::PBYTE)hIl2Cpp + B5113B7FDBA26038_AC7F3CB6F1411C55_OFFSET))(this);
	}

	::System::Int32 E2D7DC2D88735744()
	{
		return ((::System::Int32(*)(::PVOID))((::PBYTE)hIl2Cpp + B5113B7FDBA26038_E2D7DC2D88735744_OFFSET))(this);
	}

	::System::Void EEC32A73BEA7FF1C()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + B5113B7FDBA26038_EEC32A73BEA7FF1C_OFFSET))(this);
	}

	::System::Void E37632D4C5A57DDE()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + B5113B7FDBA26038_E37632D4C5A57DDE_OFFSET))(this);
	}

	::System::Void B599F5AA23D077A4(::System::Object* BB578268137759BE)
	{
		return ((::System::Void(*)(::PVOID, ::System::Object*))((::PBYTE)hIl2Cpp + B5113B7FDBA26038_B599F5AA23D077A4_OFFSET))(this, BB578268137759BE);
	}

	::System::Void FDBC99A9B0F49346(::MemoryPack::MemoryPackReader& BB578268137759BE)
	{
		return ((::System::Void(*)(::PVOID, ::MemoryPack::MemoryPackReader&))((::PBYTE)hIl2Cpp + B5113B7FDBA26038_FDBC99A9B0F49346_OFFSET))(this, BB578268137759BE);
	}

	::System::Void B12319C67497D42A(::MemoryPack::MemoryPackReader& AE218F7B6DB3A24C)
	{
		return ((::System::Void(*)(::PVOID, ::MemoryPack::MemoryPackReader&))((::PBYTE)hIl2Cpp + B5113B7FDBA26038_B12319C67497D42A_OFFSET))(this, AE218F7B6DB3A24C);
	}

	::System::Object* FB954081520CF0B4()
	{
		return ((::System::Object*(*)(::PVOID))((::PBYTE)hIl2Cpp + B5113B7FDBA26038_FB954081520CF0B4_OFFSET))(this);
	}

	::System::Int32 F1F5B059B4817AB1()
	{
		return ((::System::Int32(*)(::PVOID))((::PBYTE)hIl2Cpp + B5113B7FDBA26038_F1F5B059B4817AB1_OFFSET))(this);
	}

	::System::Void E4690D9ED8E93987()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + B5113B7FDBA26038_E4690D9ED8E93987_OFFSET))(this);
	}

	::System::Void BFF385212616DE36()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + B5113B7FDBA26038_BFF385212616DE36_OFFSET))(this);
	}

	::System::Void ED0443241975266E()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + B5113B7FDBA26038_ED0443241975266E_OFFSET))(this);
	}

	::System::Void E9C73925ED112F67_1(::System::Collections::Generic::List_1<::AC21C7896C12C352*>* BB578268137759BE)
	{
		return ((::System::Void(*)(::PVOID, ::System::Collections::Generic::List_1<::AC21C7896C12C352*>*))((::PBYTE)hIl2Cpp + B5113B7FDBA26038_E9C73925ED112F67_1_OFFSET))(this, BB578268137759BE);
	}

	::System::Void B1913F9D54A27195_1(::System::Collections::Generic::List_1<::AC21C7896C12C352*>* AD9081CEA015AF42)
	{
		return ((::System::Void(*)(::PVOID, ::System::Collections::Generic::List_1<::AC21C7896C12C352*>*))((::PBYTE)hIl2Cpp + B5113B7FDBA26038_B1913F9D54A27195_1_OFFSET))(this, AD9081CEA015AF42);
	}

	::System::Void B1D570927C1450B5()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + B5113B7FDBA26038_B1D570927C1450B5_OFFSET))(this);
	}

	::System::Void A9024D72A76D014C(::System::Object* ECE6D5F0B189DD1A)
	{
		return ((::System::Void(*)(::PVOID, ::System::Object*))((::PBYTE)hIl2Cpp + B5113B7FDBA26038_A9024D72A76D014C_OFFSET))(this, ECE6D5F0B189DD1A);
	}
};
