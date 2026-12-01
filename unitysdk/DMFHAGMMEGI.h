#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/FNMPKCLKGPE.h"
#include "unitysdk/NNOEKNOENGH.h"
#include "unitysdk/ODJEFIILABC.h"

class APNNKJOFKCL;
class ENHIOHIILDE;
namespace System { class String; }
namespace System::Collections::Generic { template <typename T> class List_1; }

#define DMFHAGMMEGI_CLCEIFNECJO_OFFSET UNITYSDK_OFFSET(0x11C9F700)
#define DMFHAGMMEGI_EHOKMEFGJDK_OFFSET UNITYSDK_OFFSET(0x11C9FB00)
#define DMFHAGMMEGI_GPEIGNMIPIA_OFFSET UNITYSDK_OFFSET(0x11C9F4E0)
#define DMFHAGMMEGI_OGGGGCPIFPH_OFFSET UNITYSDK_OFFSET(0x11C9FB80)
#define DMFHAGMMEGI_PKOJMAGPKJA_OFFSET UNITYSDK_OFFSET(0x11C9F600)
#define DMFHAGMMEGI__CTOR_OFFSET UNITYSDK_OFFSET(0x11C9F580)

inline static constexpr unsigned int DMFHAGMMEGI_TypeDefinitionIndex = 97828;

class DMFHAGMMEGI : public ::FNMPKCLKGPE
{
public:
	::APNNKJOFKCL* MDEEAJCLOGF; // 0x40
	::System::Collections::Generic::List_1<::ODJEFIILABC>* EBGKFPDHJBL; // 0x48
	::NNOEKNOENGH ILPJHLEDKGL; // 0x50

	::System::Void _ctor(::ENHIOHIILDE* NGEPPFCAKFF)
	{
		return ((::System::Void(*)(::PVOID, ::ENHIOHIILDE*))((::PBYTE)hIl2Cpp + DMFHAGMMEGI__CTOR_OFFSET))(this, NGEPPFCAKFF);
	}

	::System::Void GPEIGNMIPIA()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + DMFHAGMMEGI_GPEIGNMIPIA_OFFSET))(this);
	}

	::System::String* PKOJMAGPKJA()
	{
		return ((::System::String*(*)(::PVOID))((::PBYTE)hIl2Cpp + DMFHAGMMEGI_PKOJMAGPKJA_OFFSET))(this);
	}

	::System::Void CLCEIFNECJO(::System::Single JIFKLPMPILA)
	{
		return ((::System::Void(*)(::PVOID, ::System::Single))((::PBYTE)hIl2Cpp + DMFHAGMMEGI_CLCEIFNECJO_OFFSET))(this, JIFKLPMPILA);
	}

	::System::Void EHOKMEFGJDK()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + DMFHAGMMEGI_EHOKMEFGJDK_OFFSET))(this);
	}

	::System::String* OGGGGCPIFPH()
	{
		return ((::System::String*(*)(::PVOID))((::PBYTE)hIl2Cpp + DMFHAGMMEGI_OGGGGCPIFPH_OFFSET))(this);
	}
};
