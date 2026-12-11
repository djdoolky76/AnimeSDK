#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/Unity/Mathematics/quaternion.h"
#include "unitysdk/miHoYo/HYG/Entities/WallCrawlerState.h"
#include "unitysdk/miHoYo/HYG/Scripting/PureFunctionNode.h"
#include "unitysdk/MemoryPack/MemoryPackReader.h"
#include "unitysdk/System/Span_1.h"

class AC21C7896C12C352;
namespace System { class Object; }
namespace System::Collections::Generic { template <typename T> class List_1; }
namespace miHoYo::HYG::Scripting { class OutDataVector3Port; }
namespace miHoYo::HYG::Scripting { template <typename T> class InDataPort_1; }
namespace miHoYo::HYG::Scripting { template <typename T> class OutDataPort_1; }

#define F370739B49A3AC4E_A4B0FC3255EF655D_OFFSET UNITYSDK_OFFSET(0xC3442F0)
#define F370739B49A3AC4E_A9024D72A76D014C_OFFSET UNITYSDK_OFFSET(0xC343DF0)
#define F370739B49A3AC4E_B12319C67497D42A_OFFSET UNITYSDK_OFFSET(0xC344500)
#define F370739B49A3AC4E_B1913F9D54A27195_1_OFFSET UNITYSDK_OFFSET(0xC344180)
#define F370739B49A3AC4E_B1913F9D54A27195_OFFSET UNITYSDK_OFFSET(0xC343F80)
#define F370739B49A3AC4E_E2D7DC2D88735744_OFFSET UNITYSDK_OFFSET(0xC3446A0)
#define F370739B49A3AC4E_FB954081520CF0B4_OFFSET UNITYSDK_OFFSET(0xC344080)
#define F370739B49A3AC4E_FDBC99A9B0F49346_OFFSET UNITYSDK_OFFSET(0xC343DE0)
#define F370739B49A3AC4E__CTOR_OFFSET UNITYSDK_OFFSET(0xC344690)

inline static constexpr unsigned int F370739B49A3AC4E_TypeDefinitionIndex = 12338;

class F370739B49A3AC4E : public ::miHoYo::HYG::Scripting::PureFunctionNode
{
public:
	::miHoYo::HYG::Scripting::OutDataVector3Port* BA660324B03263C1; // 0x28
	::miHoYo::HYG::Scripting::OutDataVector3Port* BBCBEBD114AEF6B4; // 0x30
	::miHoYo::HYG::Scripting::OutDataPort_1<::System::Boolean>* A5B5D07A2F033AB9; // 0x38
	::miHoYo::HYG::Scripting::InDataPort_1<::miHoYo::HYG::Entities::WallCrawlerState>* E195662459BB85EA; // 0x40
	::miHoYo::HYG::Scripting::OutDataVector3Port* E9B0D312D0999C8E; // 0x48
	::miHoYo::HYG::Scripting::OutDataPort_1<::Unity::Mathematics::quaternion>* B2FCE2F5AE4B192B; // 0x50

	::System::Void _ctor()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + F370739B49A3AC4E__CTOR_OFFSET))(this);
	}

	::System::Void FDBC99A9B0F49346(::MemoryPack::MemoryPackReader& BB578268137759BE)
	{
		return ((::System::Void(*)(::PVOID, ::MemoryPack::MemoryPackReader&))((::PBYTE)hIl2Cpp + F370739B49A3AC4E_FDBC99A9B0F49346_OFFSET))(this, BB578268137759BE);
	}

	::System::Void A9024D72A76D014C(::System::Object* ECE6D5F0B189DD1A)
	{
		return ((::System::Void(*)(::PVOID, ::System::Object*))((::PBYTE)hIl2Cpp + F370739B49A3AC4E_A9024D72A76D014C_OFFSET))(this, ECE6D5F0B189DD1A);
	}

	::System::Void B1913F9D54A27195(::System::Collections::Generic::List_1<::AC21C7896C12C352*>* AD9081CEA015AF42)
	{
		return ((::System::Void(*)(::PVOID, ::System::Collections::Generic::List_1<::AC21C7896C12C352*>*))((::PBYTE)hIl2Cpp + F370739B49A3AC4E_B1913F9D54A27195_OFFSET))(this, AD9081CEA015AF42);
	}

	::System::Object* FB954081520CF0B4()
	{
		return ((::System::Object*(*)(::PVOID))((::PBYTE)hIl2Cpp + F370739B49A3AC4E_FB954081520CF0B4_OFFSET))(this);
	}

	::System::Int32 B1913F9D54A27195_1(::System::Span_1<::System::UInt32> BA51FE6B5520EDA9, ::System::Int32 BD97C0C885FFF891)
	{
		return ((::System::Int32(*)(::PVOID, ::System::Span_1<::System::UInt32>, ::System::Int32))((::PBYTE)hIl2Cpp + F370739B49A3AC4E_B1913F9D54A27195_1_OFFSET))(this, BA51FE6B5520EDA9, BD97C0C885FFF891);
	}

	::System::Void A4B0FC3255EF655D()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + F370739B49A3AC4E_A4B0FC3255EF655D_OFFSET))(this);
	}

	::System::Void B12319C67497D42A(::MemoryPack::MemoryPackReader& AE218F7B6DB3A24C)
	{
		return ((::System::Void(*)(::PVOID, ::MemoryPack::MemoryPackReader&))((::PBYTE)hIl2Cpp + F370739B49A3AC4E_B12319C67497D42A_OFFSET))(this, AE218F7B6DB3A24C);
	}

	::System::Int32 E2D7DC2D88735744()
	{
		return ((::System::Int32(*)(::PVOID))((::PBYTE)hIl2Cpp + F370739B49A3AC4E_E2D7DC2D88735744_OFFSET))(this);
	}
};
