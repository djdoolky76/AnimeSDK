#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/B89BE579FD6C6E6D.h"
#include "unitysdk/miHoYo/HYG/Entities/Entity.h"
#include "unitysdk/miHoYo/HYG/Scripting/PureFunctionNode.h"
#include "unitysdk/MemoryPack/MemoryPackReader.h"
#include "unitysdk/System/Span_1.h"

class AC21C7896C12C352;
namespace System { class Object; }
namespace System::Collections::Generic { template <typename T> class List_1; }
namespace miHoYo::HYG::Scripting { class OutDataHTransformPort; }
namespace miHoYo::HYG::Scripting { template <typename T> class InDataPort_1; }
namespace miHoYo::HYG::Scripting { template <typename T> class OutDataPort_1; }

#define BB42C4033A79A482_A4B0FC3255EF655D_OFFSET UNITYSDK_OFFSET(0xAC8ED10)
#define BB42C4033A79A482_A9024D72A76D014C_OFFSET UNITYSDK_OFFSET(0xAC8EBC0)
#define BB42C4033A79A482_B12319C67497D42A_OFFSET UNITYSDK_OFFSET(0xAC8EE30)
#define BB42C4033A79A482_B1913F9D54A27195_1_OFFSET UNITYSDK_OFFSET(0xAC8EF70)
#define BB42C4033A79A482_B1913F9D54A27195_OFFSET UNITYSDK_OFFSET(0xAC8E9A0)
#define BB42C4033A79A482_E2D7DC2D88735744_OFFSET UNITYSDK_OFFSET(0xAC8E750)
#define BB42C4033A79A482_FB954081520CF0B4_OFFSET UNITYSDK_OFFSET(0xAC8EAC0)
#define BB42C4033A79A482_FDBC99A9B0F49346_OFFSET UNITYSDK_OFFSET(0xAC8ED00)
#define BB42C4033A79A482__CTOR_OFFSET UNITYSDK_OFFSET(0xAC8E990)

inline static constexpr unsigned int BB42C4033A79A482_TypeDefinitionIndex = 4762;

class BB42C4033A79A482 : public ::miHoYo::HYG::Scripting::PureFunctionNode
{
public:
	::miHoYo::HYG::Scripting::OutDataHTransformPort* FC109E6EB61D841E; // 0x28
	::miHoYo::HYG::Scripting::InDataPort_1<::B89BE579FD6C6E6D>* E195662459BB85EA; // 0x30
	::miHoYo::HYG::Scripting::OutDataPort_1<::miHoYo::HYG::Entities::Entity>* E4BA836BA8CC972D; // 0x38

	::System::Void _ctor()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + BB42C4033A79A482__CTOR_OFFSET))(this);
	}

	::System::Int32 E2D7DC2D88735744()
	{
		return ((::System::Int32(*)(::PVOID))((::PBYTE)hIl2Cpp + BB42C4033A79A482_E2D7DC2D88735744_OFFSET))(this);
	}

	::System::Int32 B1913F9D54A27195(::System::Span_1<::System::UInt32> BA51FE6B5520EDA9, ::System::Int32 BD97C0C885FFF891)
	{
		return ((::System::Int32(*)(::PVOID, ::System::Span_1<::System::UInt32>, ::System::Int32))((::PBYTE)hIl2Cpp + BB42C4033A79A482_B1913F9D54A27195_OFFSET))(this, BA51FE6B5520EDA9, BD97C0C885FFF891);
	}

	::System::Object* FB954081520CF0B4()
	{
		return ((::System::Object*(*)(::PVOID))((::PBYTE)hIl2Cpp + BB42C4033A79A482_FB954081520CF0B4_OFFSET))(this);
	}

	::System::Void FDBC99A9B0F49346(::MemoryPack::MemoryPackReader& BB578268137759BE)
	{
		return ((::System::Void(*)(::PVOID, ::MemoryPack::MemoryPackReader&))((::PBYTE)hIl2Cpp + BB42C4033A79A482_FDBC99A9B0F49346_OFFSET))(this, BB578268137759BE);
	}

	::System::Void A4B0FC3255EF655D()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + BB42C4033A79A482_A4B0FC3255EF655D_OFFSET))(this);
	}

	::System::Void B12319C67497D42A(::MemoryPack::MemoryPackReader& AE218F7B6DB3A24C)
	{
		return ((::System::Void(*)(::PVOID, ::MemoryPack::MemoryPackReader&))((::PBYTE)hIl2Cpp + BB42C4033A79A482_B12319C67497D42A_OFFSET))(this, AE218F7B6DB3A24C);
	}

	::System::Void A9024D72A76D014C(::System::Object* ECE6D5F0B189DD1A)
	{
		return ((::System::Void(*)(::PVOID, ::System::Object*))((::PBYTE)hIl2Cpp + BB42C4033A79A482_A9024D72A76D014C_OFFSET))(this, ECE6D5F0B189DD1A);
	}

	::System::Void B1913F9D54A27195_1(::System::Collections::Generic::List_1<::AC21C7896C12C352*>* AD9081CEA015AF42)
	{
		return ((::System::Void(*)(::PVOID, ::System::Collections::Generic::List_1<::AC21C7896C12C352*>*))((::PBYTE)hIl2Cpp + BB42C4033A79A482_B1913F9D54A27195_1_OFFSET))(this, AD9081CEA015AF42);
	}
};
