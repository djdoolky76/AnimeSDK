#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/System/Object.h"

namespace CriWare { class CriManaMovieMaterial; }
namespace CriWare::CriMana { class Player; }

#define NHPPAKPLFDC_ACAIADPADBD_1_OFFSET UNITYSDK_OFFSET(0x137D2EF0)
#define NHPPAKPLFDC_ACAIADPADBD_OFFSET UNITYSDK_OFFSET(0x137D2D10)
#define NHPPAKPLFDC_FPICANOEEPJ_1_OFFSET UNITYSDK_OFFSET(0x137D2CB0)
#define NHPPAKPLFDC_FPICANOEEPJ_OFFSET UNITYSDK_OFFSET(0x137D2B10)
#define NHPPAKPLFDC_GDNAOAPABLC_1_OFFSET UNITYSDK_OFFSET(0x137D2AB0)
#define NHPPAKPLFDC_GDNAOAPABLC_OFFSET UNITYSDK_OFFSET(0x137D2910)
#define NHPPAKPLFDC_IDKMDPDKALA_1_OFFSET UNITYSDK_OFFSET(0x137D33E0)
#define NHPPAKPLFDC_IDKMDPDKALA_OFFSET UNITYSDK_OFFSET(0x137D3380)
#define NHPPAKPLFDC_IMOGPDBJCHE_1_OFFSET UNITYSDK_OFFSET(0x137D26F0)
#define NHPPAKPLFDC_IMOGPDBJCHE_OFFSET UNITYSDK_OFFSET(0x137D2760)
#define NHPPAKPLFDC_LFBJHKCALNA_1_OFFSET UNITYSDK_OFFSET(0x137D24F0)
#define NHPPAKPLFDC_LFBJHKCALNA_OFFSET UNITYSDK_OFFSET(0x137D2350)
#define NHPPAKPLFDC_LKMCNPNJFJN_1_OFFSET UNITYSDK_OFFSET(0x137D31E0)
#define NHPPAKPLFDC_LKMCNPNJFJN_2_OFFSET UNITYSDK_OFFSET(0x137D36E0)
#define NHPPAKPLFDC_LKMCNPNJFJN_OFFSET UNITYSDK_OFFSET(0x137D2550)
#define NHPPAKPLFDC_NKDKHBCPMFJ_1_OFFSET UNITYSDK_OFFSET(0x137D3580)
#define NHPPAKPLFDC_NKDKHBCPMFJ_OFFSET UNITYSDK_OFFSET(0x137D3080)
#define NHPPAKPLFDC__CTOR_OFFSET UNITYSDK_OFFSET(0x137D2340)

inline static constexpr unsigned int NHPPAKPLFDC_TypeDefinitionIndex = 41553;

class NHPPAKPLFDC : public ::System::Object
{
public:
	::System::Void _ctor()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + NHPPAKPLFDC__CTOR_OFFSET))(this);
	}

	static ::System::UInt32 LFBJHKCALNA(::CriWare::CriManaMovieMaterial* DNICAIFFAHA)
	{
		return ((::System::UInt32(*)(::CriWare::CriManaMovieMaterial*))((::PBYTE)hIl2Cpp + NHPPAKPLFDC_LFBJHKCALNA_OFFSET))(DNICAIFFAHA);
	}

	static ::System::Double LKMCNPNJFJN(::CriWare::CriMana::Player* ODLNPKLEJEJ, ::System::Int32 LJBLPAKBEHK)
	{
		return ((::System::Double(*)(::CriWare::CriMana::Player*, ::System::Int32))((::PBYTE)hIl2Cpp + NHPPAKPLFDC_LKMCNPNJFJN_OFFSET))(ODLNPKLEJEJ, LJBLPAKBEHK);
	}

	static ::System::UInt32 IMOGPDBJCHE(::CriWare::CriManaMovieMaterial* DNICAIFFAHA)
	{
		return ((::System::UInt32(*)(::CriWare::CriManaMovieMaterial*))((::PBYTE)hIl2Cpp + NHPPAKPLFDC_IMOGPDBJCHE_OFFSET))(DNICAIFFAHA);
	}

	static ::System::UInt32 LFBJHKCALNA_1(::CriWare::CriMana::Player* ODLNPKLEJEJ)
	{
		return ((::System::UInt32(*)(::CriWare::CriMana::Player*))((::PBYTE)hIl2Cpp + NHPPAKPLFDC_LFBJHKCALNA_1_OFFSET))(ODLNPKLEJEJ);
	}

	static ::System::Int32 GDNAOAPABLC(::CriWare::CriManaMovieMaterial* DNICAIFFAHA)
	{
		return ((::System::Int32(*)(::CriWare::CriManaMovieMaterial*))((::PBYTE)hIl2Cpp + NHPPAKPLFDC_GDNAOAPABLC_OFFSET))(DNICAIFFAHA);
	}

	static ::System::UInt32 FPICANOEEPJ(::CriWare::CriManaMovieMaterial* DNICAIFFAHA)
	{
		return ((::System::UInt32(*)(::CriWare::CriManaMovieMaterial*))((::PBYTE)hIl2Cpp + NHPPAKPLFDC_FPICANOEEPJ_OFFSET))(DNICAIFFAHA);
	}

	static ::System::Int32 GDNAOAPABLC_1(::CriWare::CriMana::Player* ODLNPKLEJEJ)
	{
		return ((::System::Int32(*)(::CriWare::CriMana::Player*))((::PBYTE)hIl2Cpp + NHPPAKPLFDC_GDNAOAPABLC_1_OFFSET))(ODLNPKLEJEJ);
	}

	static ::System::Int32 ACAIADPADBD(::System::Double ANFBPNDJPJI, ::System::Boolean HPJAJLJEOJL, ::CriWare::CriMana::Player* ODLNPKLEJEJ)
	{
		return ((::System::Int32(*)(::System::Double, ::System::Boolean, ::CriWare::CriMana::Player*))((::PBYTE)hIl2Cpp + NHPPAKPLFDC_ACAIADPADBD_OFFSET))(ANFBPNDJPJI, HPJAJLJEOJL, ODLNPKLEJEJ);
	}

	static ::System::UInt32 FPICANOEEPJ_1(::CriWare::CriMana::Player* ODLNPKLEJEJ)
	{
		return ((::System::UInt32(*)(::CriWare::CriMana::Player*))((::PBYTE)hIl2Cpp + NHPPAKPLFDC_FPICANOEEPJ_1_OFFSET))(ODLNPKLEJEJ);
	}

	static ::System::Int32 ACAIADPADBD_1(::System::Double ANFBPNDJPJI, ::System::Boolean HPJAJLJEOJL, ::CriWare::CriManaMovieMaterial* DNICAIFFAHA)
	{
		return ((::System::Int32(*)(::System::Double, ::System::Boolean, ::CriWare::CriManaMovieMaterial*))((::PBYTE)hIl2Cpp + NHPPAKPLFDC_ACAIADPADBD_1_OFFSET))(ANFBPNDJPJI, HPJAJLJEOJL, DNICAIFFAHA);
	}

	static ::System::Double NKDKHBCPMFJ(::CriWare::CriMana::Player* ODLNPKLEJEJ)
	{
		return ((::System::Double(*)(::CriWare::CriMana::Player*))((::PBYTE)hIl2Cpp + NHPPAKPLFDC_NKDKHBCPMFJ_OFFSET))(ODLNPKLEJEJ);
	}

	static ::System::Double LKMCNPNJFJN_1(::CriWare::CriMana::Player* ODLNPKLEJEJ, ::System::Boolean IHHPJBEJBEE)
	{
		return ((::System::Double(*)(::CriWare::CriMana::Player*, ::System::Boolean))((::PBYTE)hIl2Cpp + NHPPAKPLFDC_LKMCNPNJFJN_1_OFFSET))(ODLNPKLEJEJ, IHHPJBEJBEE);
	}

	static ::System::UInt32 IDKMDPDKALA(::CriWare::CriMana::Player* ODLNPKLEJEJ)
	{
		return ((::System::UInt32(*)(::CriWare::CriMana::Player*))((::PBYTE)hIl2Cpp + NHPPAKPLFDC_IDKMDPDKALA_OFFSET))(ODLNPKLEJEJ);
	}

	static ::System::UInt32 IDKMDPDKALA_1(::CriWare::CriManaMovieMaterial* DNICAIFFAHA)
	{
		return ((::System::UInt32(*)(::CriWare::CriManaMovieMaterial*))((::PBYTE)hIl2Cpp + NHPPAKPLFDC_IDKMDPDKALA_1_OFFSET))(DNICAIFFAHA);
	}

	static ::System::Double NKDKHBCPMFJ_1(::CriWare::CriManaMovieMaterial* DNICAIFFAHA)
	{
		return ((::System::Double(*)(::CriWare::CriManaMovieMaterial*))((::PBYTE)hIl2Cpp + NHPPAKPLFDC_NKDKHBCPMFJ_1_OFFSET))(DNICAIFFAHA);
	}

	static ::System::Double LKMCNPNJFJN_2(::CriWare::CriManaMovieMaterial* DNICAIFFAHA, ::System::Boolean JJLBBBCIEDD)
	{
		return ((::System::Double(*)(::CriWare::CriManaMovieMaterial*, ::System::Boolean))((::PBYTE)hIl2Cpp + NHPPAKPLFDC_LKMCNPNJFJN_2_OFFSET))(DNICAIFFAHA, JJLBBBCIEDD);
	}

	static ::System::UInt32 IMOGPDBJCHE_1(::CriWare::CriMana::Player* ODLNPKLEJEJ)
	{
		return ((::System::UInt32(*)(::CriWare::CriMana::Player*))((::PBYTE)hIl2Cpp + NHPPAKPLFDC_IMOGPDBJCHE_1_OFFSET))(ODLNPKLEJEJ);
	}
};
