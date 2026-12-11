#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/CriWare/CriMana/Player_Status.h"
#include "unitysdk/System/Object.h"

namespace CriWare { class CriManaMovieController; }
namespace CriWare::CriMana { class Player; }
namespace System { class Action; }
namespace System::Collections { class IEnumerator; }

#define B4A05B82E272B9A0_A638FF834D7AD6A2_OFFSET UNITYSDK_OFFSET(0xB978120)
#define B4A05B82E272B9A0_AAEBE70FE2F455CD_OFFSET UNITYSDK_OFFSET(0xB978320)
#define B4A05B82E272B9A0_B1E04B83F8D37D19_OFFSET UNITYSDK_OFFSET(0xB977E70)
#define B4A05B82E272B9A0_B4B780CD1375B25B_OFFSET UNITYSDK_OFFSET(0xB9784C0)
#define B4A05B82E272B9A0_EDBC0A7E46D51253_OFFSET UNITYSDK_OFFSET(0xB978730)
#define B4A05B82E272B9A0_F2C50CDCC4F7DA5B_OFFSET UNITYSDK_OFFSET(0xB978840)
#define B4A05B82E272B9A0_F564C2CC13314764_OFFSET UNITYSDK_OFFSET(0xB977FB0)
#define B4A05B82E272B9A0_FAE36AD6B63E5336_OFFSET UNITYSDK_OFFSET(0xB9785B0)
#define B4A05B82E272B9A0_FDAAE1114A81D287_OFFSET UNITYSDK_OFFSET(0xB977D90)
#define B4A05B82E272B9A0_FEC616AA66C2ED5E_OFFSET UNITYSDK_OFFSET(0xB977C10)
#define B4A05B82E272B9A0_FFB86C725ABFD310_OFFSET UNITYSDK_OFFSET(0xB977CC0)
#define B4A05B82E272B9A0__CTOR_OFFSET UNITYSDK_OFFSET(0xB9779D0)

inline static constexpr unsigned int B4A05B82E272B9A0_TypeDefinitionIndex = 9566;

class B4A05B82E272B9A0 : public ::System::Object
{
public:
	static ::System::UInt32* StaticGet_F06B71AAEE21E129()
	{
		return (::System::UInt32*)Il2CppClass::FromTypeDefinitionIndex(B4A05B82E272B9A0_TypeDefinitionIndex)->GetStaticField(0x8198, 1);
	}
	::CriWare::CriManaMovieController* ED4E809822FDAED2; // 0x10
	::CriWare::CriMana::Player* AD383174ABECCEC0; // 0x18
	::System::Action* AF545FDC6220CD1B; // 0x20
	::System::Action* A43432E8C1CBB201; // 0x28
	::System::UInt32 AD78B7B722314821; // 0x30
	::System::UInt32 A126BF9BB51B8F82; // 0x34
	::System::Boolean F256B35677C81009; // 0x38
	::System::Boolean E0EA77AC15E4BC5A; // 0x39
	::System::Boolean F78C7C37E6208D55; // 0x3A
	::System::Byte _padding0[0x1];
	::System::Single B351840D1776DF30; // 0x3C
	::System::Single BFDF43D92DBC0013; // 0x40
	::System::Int32 ABA7B9F86F0CDEF1; // 0x44

	::System::Void _ctor(::CriWare::CriManaMovieController* ED4E809822FDAED2, ::System::Action* A43432E8C1CBB201, ::System::Action* AF545FDC6220CD1B, ::System::Boolean E0EA77AC15E4BC5A, ::System::Boolean F19C667760B4A45D)
	{
		return ((::System::Void(*)(::PVOID, ::CriWare::CriManaMovieController*, ::System::Action*, ::System::Action*, ::System::Boolean, ::System::Boolean))((::PBYTE)hIl2Cpp + B4A05B82E272B9A0__CTOR_OFFSET))(this, ED4E809822FDAED2, A43432E8C1CBB201, AF545FDC6220CD1B, E0EA77AC15E4BC5A, F19C667760B4A45D);
	}

	::System::Void FFB86C725ABFD310()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + B4A05B82E272B9A0_FFB86C725ABFD310_OFFSET))(this);
	}

	::CriWare::CriMana::Player_Status B1E04B83F8D37D19()
	{
		return ((::CriWare::CriMana::Player_Status(*)(::PVOID))((::PBYTE)hIl2Cpp + B4A05B82E272B9A0_B1E04B83F8D37D19_OFFSET))(this);
	}

	static ::System::UInt32 FEC616AA66C2ED5E()
	{
		return ((::System::UInt32(*)())((::PBYTE)hIl2Cpp + B4A05B82E272B9A0_FEC616AA66C2ED5E_OFFSET))();
	}

	::System::Void F564C2CC13314764()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + B4A05B82E272B9A0_F564C2CC13314764_OFFSET))(this);
	}

	::System::Void A638FF834D7AD6A2(::System::Single E137857F053F828C)
	{
		return ((::System::Void(*)(::PVOID, ::System::Single))((::PBYTE)hIl2Cpp + B4A05B82E272B9A0_A638FF834D7AD6A2_OFFSET))(this, E137857F053F828C);
	}

	::System::Void AAEBE70FE2F455CD()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + B4A05B82E272B9A0_AAEBE70FE2F455CD_OFFSET))(this);
	}

	::System::Void B4B780CD1375B25B()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + B4A05B82E272B9A0_B4B780CD1375B25B_OFFSET))(this);
	}

	::System::Collections::IEnumerator* FDAAE1114A81D287()
	{
		return ((::System::Collections::IEnumerator*(*)(::PVOID))((::PBYTE)hIl2Cpp + B4A05B82E272B9A0_FDAAE1114A81D287_OFFSET))(this);
	}

	::System::Void FAE36AD6B63E5336()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + B4A05B82E272B9A0_FAE36AD6B63E5336_OFFSET))(this);
	}

	::System::Boolean EDBC0A7E46D51253()
	{
		return ((::System::Boolean(*)(::PVOID))((::PBYTE)hIl2Cpp + B4A05B82E272B9A0_EDBC0A7E46D51253_OFFSET))(this);
	}

	::System::Void F2C50CDCC4F7DA5B()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + B4A05B82E272B9A0_F2C50CDCC4F7DA5B_OFFSET))(this);
	}
};
