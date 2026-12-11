#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/miHoYo/HYG/Scripting/TaskNode.h"
#include "unitysdk/miHoYo/HYG/PhyObstacleFilter.h"
#include "unitysdk/MemoryPack/MemoryPackReader.h"
#include "unitysdk/System/Span_1.h"

class AC21C7896C12C352;
class EC3335E3B80CE9BC;
namespace System { class Object; }
namespace System::Collections::Generic { template <typename T> class List_1; }
namespace miHoYo::HYG::GameplayTasks { class GameplayTask; }
namespace miHoYo::HYG::Scripting { class InDataVector3Port; }
namespace miHoYo::HYG::Scripting { class OutExecPort; }
namespace miHoYo::HYG::Scripting { template <typename T> class InDataPortWithField_1; }

#define A5220B8374CF4465_A9024D72A76D014C_OFFSET UNITYSDK_OFFSET(0xCBAE740)
#define A5220B8374CF4465_AC7F3CB6F1411C55_OFFSET UNITYSDK_OFFSET(0xCBAF4F0)
#define A5220B8374CF4465_AD84D62685D0DADD_OFFSET UNITYSDK_OFFSET(0xCBAECE0)
#define A5220B8374CF4465_B12319C67497D42A_OFFSET UNITYSDK_OFFSET(0xCBAF360)
#define A5220B8374CF4465_B1913F9D54A27195_1_OFFSET UNITYSDK_OFFSET(0xCBAF500)
#define A5220B8374CF4465_B1913F9D54A27195_OFFSET UNITYSDK_OFFSET(0xCBAF0F0)
#define A5220B8374CF4465_B599F5AA23D077A4_OFFSET UNITYSDK_OFFSET(0xCBAE8D0)
#define A5220B8374CF4465_BAECE39EAE017802_OFFSET UNITYSDK_OFFSET(0xCBAECF0)
#define A5220B8374CF4465_E2D7DC2D88735744_OFFSET UNITYSDK_OFFSET(0xCBAEDC0)
#define A5220B8374CF4465_E37632D4C5A57DDE_OFFSET UNITYSDK_OFFSET(0xCBAF1F0)
#define A5220B8374CF4465_E4690D9ED8E93987_OFFSET UNITYSDK_OFFSET(0xCBAEDB0)
#define A5220B8374CF4465_E9C73925ED112F67_1_OFFSET UNITYSDK_OFFSET(0xCBAF4D0)
#define A5220B8374CF4465_E9C73925ED112F67_OFFSET UNITYSDK_OFFSET(0xCBAF350)
#define A5220B8374CF4465_EEC32A73BEA7FF1C_OFFSET UNITYSDK_OFFSET(0xCBAE900)
#define A5220B8374CF4465_F1F5B059B4817AB1_OFFSET UNITYSDK_OFFSET(0xCBAE8E0)
#define A5220B8374CF4465_FB4C0568151B5FDC_OFFSET UNITYSDK_OFFSET(0xCBAEC20)
#define A5220B8374CF4465_FB954081520CF0B4_OFFSET UNITYSDK_OFFSET(0xCBAEB00)
#define A5220B8374CF4465_FDBC99A9B0F49346_OFFSET UNITYSDK_OFFSET(0xCBAE8F0)
#define A5220B8374CF4465__CTOR_OFFSET UNITYSDK_OFFSET(0xCBAF670)

inline static constexpr unsigned int A5220B8374CF4465_TypeDefinitionIndex = 15559;

class A5220B8374CF4465 : public ::miHoYo::HYG::Scripting::TaskNode
{
public:
	::miHoYo::HYG::Scripting::InDataPortWithField_1<::miHoYo::HYG::PhyObstacleFilter>* EC0CE3118D08C7CC; // 0x40
	::EC3335E3B80CE9BC* A9775A4FAA6F08B4; // 0x48
	::miHoYo::HYG::Scripting::OutExecPort* A56AE347B02C1321; // 0x50
	::miHoYo::HYG::Scripting::InDataPortWithField_1<::System::Single>* B8C8D9480ED68F9F; // 0x58
	::miHoYo::HYG::Scripting::InDataVector3Port* FFF43AA1E150C10D; // 0x60
	::miHoYo::HYG::Scripting::OutExecPort* F6F2D00204AC6707; // 0x68

	::System::Void _ctor()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + A5220B8374CF4465__CTOR_OFFSET))(this);
	}

	::System::Void A9024D72A76D014C(::System::Object* ECE6D5F0B189DD1A)
	{
		return ((::System::Void(*)(::PVOID, ::System::Object*))((::PBYTE)hIl2Cpp + A5220B8374CF4465_A9024D72A76D014C_OFFSET))(this, ECE6D5F0B189DD1A);
	}

	::System::Void B599F5AA23D077A4(::System::Object* BB578268137759BE)
	{
		return ((::System::Void(*)(::PVOID, ::System::Object*))((::PBYTE)hIl2Cpp + A5220B8374CF4465_B599F5AA23D077A4_OFFSET))(this, BB578268137759BE);
	}

	::System::Int32 F1F5B059B4817AB1()
	{
		return ((::System::Int32(*)(::PVOID))((::PBYTE)hIl2Cpp + A5220B8374CF4465_F1F5B059B4817AB1_OFFSET))(this);
	}

	::System::Void FDBC99A9B0F49346(::MemoryPack::MemoryPackReader& BB578268137759BE)
	{
		return ((::System::Void(*)(::PVOID, ::MemoryPack::MemoryPackReader&))((::PBYTE)hIl2Cpp + A5220B8374CF4465_FDBC99A9B0F49346_OFFSET))(this, BB578268137759BE);
	}

	::System::Void EEC32A73BEA7FF1C()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + A5220B8374CF4465_EEC32A73BEA7FF1C_OFFSET))(this);
	}

	::System::Object* FB954081520CF0B4()
	{
		return ((::System::Object*(*)(::PVOID))((::PBYTE)hIl2Cpp + A5220B8374CF4465_FB954081520CF0B4_OFFSET))(this);
	}

	::System::Void FB4C0568151B5FDC()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + A5220B8374CF4465_FB4C0568151B5FDC_OFFSET))(this);
	}

	::System::Object* AD84D62685D0DADD()
	{
		return ((::System::Object*(*)(::PVOID))((::PBYTE)hIl2Cpp + A5220B8374CF4465_AD84D62685D0DADD_OFFSET))(this);
	}

	::System::Void BAECE39EAE017802()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + A5220B8374CF4465_BAECE39EAE017802_OFFSET))(this);
	}

	::System::Void E4690D9ED8E93987()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + A5220B8374CF4465_E4690D9ED8E93987_OFFSET))(this);
	}

	::System::Int32 E2D7DC2D88735744()
	{
		return ((::System::Int32(*)(::PVOID))((::PBYTE)hIl2Cpp + A5220B8374CF4465_E2D7DC2D88735744_OFFSET))(this);
	}

	::System::Void B1913F9D54A27195(::System::Collections::Generic::List_1<::AC21C7896C12C352*>* AD9081CEA015AF42)
	{
		return ((::System::Void(*)(::PVOID, ::System::Collections::Generic::List_1<::AC21C7896C12C352*>*))((::PBYTE)hIl2Cpp + A5220B8374CF4465_B1913F9D54A27195_OFFSET))(this, AD9081CEA015AF42);
	}

	::System::Void E37632D4C5A57DDE()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + A5220B8374CF4465_E37632D4C5A57DDE_OFFSET))(this);
	}

	::System::Void E9C73925ED112F67(::System::Collections::Generic::List_1<::AC21C7896C12C352*>* BB578268137759BE)
	{
		return ((::System::Void(*)(::PVOID, ::System::Collections::Generic::List_1<::AC21C7896C12C352*>*))((::PBYTE)hIl2Cpp + A5220B8374CF4465_E9C73925ED112F67_OFFSET))(this, BB578268137759BE);
	}

	::System::Void B12319C67497D42A(::MemoryPack::MemoryPackReader& AE218F7B6DB3A24C)
	{
		return ((::System::Void(*)(::PVOID, ::MemoryPack::MemoryPackReader&))((::PBYTE)hIl2Cpp + A5220B8374CF4465_B12319C67497D42A_OFFSET))(this, AE218F7B6DB3A24C);
	}

	::System::Int32 E9C73925ED112F67_1(::System::Span_1<::System::UInt32> BB578268137759BE, ::System::Int32 E69A57FE9294A46A)
	{
		return ((::System::Int32(*)(::PVOID, ::System::Span_1<::System::UInt32>, ::System::Int32))((::PBYTE)hIl2Cpp + A5220B8374CF4465_E9C73925ED112F67_1_OFFSET))(this, BB578268137759BE, E69A57FE9294A46A);
	}

	::miHoYo::HYG::GameplayTasks::GameplayTask* AC7F3CB6F1411C55()
	{
		return ((::miHoYo::HYG::GameplayTasks::GameplayTask*(*)(::PVOID))((::PBYTE)hIl2Cpp + A5220B8374CF4465_AC7F3CB6F1411C55_OFFSET))(this);
	}

	::System::Int32 B1913F9D54A27195_1(::System::Span_1<::System::UInt32> BA51FE6B5520EDA9, ::System::Int32 BD97C0C885FFF891)
	{
		return ((::System::Int32(*)(::PVOID, ::System::Span_1<::System::UInt32>, ::System::Int32))((::PBYTE)hIl2Cpp + A5220B8374CF4465_B1913F9D54A27195_1_OFFSET))(this, BA51FE6B5520EDA9, BD97C0C885FFF891);
	}
};
