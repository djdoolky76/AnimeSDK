#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/miHoYo/HYG/Scripting/PureFunctionNode.h"
#include "unitysdk/MemoryPack/MemoryPackReader.h"
#include "unitysdk/System/Span_1.h"

class AC21C7896C12C352;
namespace System { class Object; }
namespace System::Collections::Generic { template <typename T> class List_1; }
namespace miHoYo::HYG::Entities { class HangoutGameEbpEventData; }
namespace miHoYo::HYG::Scripting { template <typename T> class InDataPort_1; }
namespace miHoYo::HYG::Scripting { template <typename T> class OutDataPort_1; }

#define FCC0DFB42DCE2B9E_A4B0FC3255EF655D_OFFSET UNITYSDK_OFFSET(0xCDA5910)
#define FCC0DFB42DCE2B9E_A9024D72A76D014C_OFFSET UNITYSDK_OFFSET(0xCDA5510)
#define FCC0DFB42DCE2B9E_B12319C67497D42A_OFFSET UNITYSDK_OFFSET(0xCDA5AC0)
#define FCC0DFB42DCE2B9E_B1913F9D54A27195_1_OFFSET UNITYSDK_OFFSET(0xCDA5C50)
#define FCC0DFB42DCE2B9E_B1913F9D54A27195_OFFSET UNITYSDK_OFFSET(0xCDA57A0)
#define FCC0DFB42DCE2B9E_E2D7DC2D88735744_OFFSET UNITYSDK_OFFSET(0xCDA5D50)
#define FCC0DFB42DCE2B9E_FB954081520CF0B4_OFFSET UNITYSDK_OFFSET(0xCDA56A0)
#define FCC0DFB42DCE2B9E_FDBC99A9B0F49346_OFFSET UNITYSDK_OFFSET(0xCDA5500)
#define FCC0DFB42DCE2B9E__CTOR_OFFSET UNITYSDK_OFFSET(0xCDA5AB0)

inline static constexpr unsigned int FCC0DFB42DCE2B9E_TypeDefinitionIndex = 16241;

class FCC0DFB42DCE2B9E : public ::miHoYo::HYG::Scripting::PureFunctionNode
{
public:
	::miHoYo::HYG::Scripting::OutDataPort_1<::System::UInt32>* F0D44A794A7AC7DA; // 0x28
	::miHoYo::HYG::Scripting::OutDataPort_1<::System::UInt32>* B2C31138802F7213; // 0x30
	::miHoYo::HYG::Scripting::OutDataPort_1<::System::UInt32>* E3E299223CB4B0C1; // 0x38
	::miHoYo::HYG::Scripting::InDataPort_1<::miHoYo::HYG::Entities::HangoutGameEbpEventData*>* F292D0538C50B485; // 0x40
	::miHoYo::HYG::Scripting::OutDataPort_1<::System::UInt32>* F0962D02C2752C08; // 0x48
	::miHoYo::HYG::Scripting::OutDataPort_1<::System::UInt32>* BD0D94E4267EEDD6; // 0x50

	::System::Void _ctor()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + FCC0DFB42DCE2B9E__CTOR_OFFSET))(this);
	}

	::System::Void FDBC99A9B0F49346(::MemoryPack::MemoryPackReader& BB578268137759BE)
	{
		return ((::System::Void(*)(::PVOID, ::MemoryPack::MemoryPackReader&))((::PBYTE)hIl2Cpp + FCC0DFB42DCE2B9E_FDBC99A9B0F49346_OFFSET))(this, BB578268137759BE);
	}

	::System::Void A9024D72A76D014C(::System::Object* ECE6D5F0B189DD1A)
	{
		return ((::System::Void(*)(::PVOID, ::System::Object*))((::PBYTE)hIl2Cpp + FCC0DFB42DCE2B9E_A9024D72A76D014C_OFFSET))(this, ECE6D5F0B189DD1A);
	}

	::System::Object* FB954081520CF0B4()
	{
		return ((::System::Object*(*)(::PVOID))((::PBYTE)hIl2Cpp + FCC0DFB42DCE2B9E_FB954081520CF0B4_OFFSET))(this);
	}

	::System::Int32 B1913F9D54A27195(::System::Span_1<::System::UInt32> BA51FE6B5520EDA9, ::System::Int32 BD97C0C885FFF891)
	{
		return ((::System::Int32(*)(::PVOID, ::System::Span_1<::System::UInt32>, ::System::Int32))((::PBYTE)hIl2Cpp + FCC0DFB42DCE2B9E_B1913F9D54A27195_OFFSET))(this, BA51FE6B5520EDA9, BD97C0C885FFF891);
	}

	::System::Void A4B0FC3255EF655D()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + FCC0DFB42DCE2B9E_A4B0FC3255EF655D_OFFSET))(this);
	}

	::System::Void B12319C67497D42A(::MemoryPack::MemoryPackReader& AE218F7B6DB3A24C)
	{
		return ((::System::Void(*)(::PVOID, ::MemoryPack::MemoryPackReader&))((::PBYTE)hIl2Cpp + FCC0DFB42DCE2B9E_B12319C67497D42A_OFFSET))(this, AE218F7B6DB3A24C);
	}

	::System::Void B1913F9D54A27195_1(::System::Collections::Generic::List_1<::AC21C7896C12C352*>* AD9081CEA015AF42)
	{
		return ((::System::Void(*)(::PVOID, ::System::Collections::Generic::List_1<::AC21C7896C12C352*>*))((::PBYTE)hIl2Cpp + FCC0DFB42DCE2B9E_B1913F9D54A27195_1_OFFSET))(this, AD9081CEA015AF42);
	}

	::System::Int32 E2D7DC2D88735744()
	{
		return ((::System::Int32(*)(::PVOID))((::PBYTE)hIl2Cpp + FCC0DFB42DCE2B9E_E2D7DC2D88735744_OFFSET))(this);
	}
};
