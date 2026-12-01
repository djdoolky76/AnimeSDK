#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/System/Object.h"
#include "unitysdk/FlexBuffers/FlxMap.h"
#include "unitysdk/FlexBuffers/FlxValue.h"
#include "unitysdk/HABDKEEEHMN.h"
#include "unitysdk/MoleMole/EntityHandle.h"

class EEDKBBELBEL;
class LODKMMPEDHL;
namespace System { class String; }

#define FBBILFBPGOC_EQUALS_1_OFFSET UNITYSDK_OFFSET(0x16D63690)
#define FBBILFBPGOC_EQUALS_OFFSET UNITYSDK_OFFSET(0x16D63610)
#define FBBILFBPGOC_FKBMHLOJCHN_OFFSET UNITYSDK_OFFSET(0x16D63B40)
#define FBBILFBPGOC_FOELMNJLPNC_OFFSET UNITYSDK_OFFSET(0x16D63D00)
#define FBBILFBPGOC_FROMBINARY_OFFSET UNITYSDK_OFFSET(0x16D63AE0)
#define FBBILFBPGOC_FROMFLX_OFFSET UNITYSDK_OFFSET(0x16D63890)
#define FBBILFBPGOC_GETHASHCODE_OFFSET UNITYSDK_OFFSET(0x16D637C0)
#define FBBILFBPGOC_GMIALPLHMHP_OFFSET UNITYSDK_OFFSET(0x16D63910)
#define FBBILFBPGOC_ILGJKHHHFCN_OFFSET UNITYSDK_OFFSET(0x16D63CF0)
#define FBBILFBPGOC_KFOEDOONLKE_OFFSET UNITYSDK_OFFSET(0x16D63CE0)
#define FBBILFBPGOC__CTOR_OFFSET UNITYSDK_OFFSET(0x16D63CD0)

inline static constexpr unsigned int FBBILFBPGOC_TypeDefinitionIndex = 69482;

class FBBILFBPGOC : public ::System::Object
{
public:
	::System::String* IKJGAHAEIJL; // 0x10

	::System::Void _ctor()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + FBBILFBPGOC__CTOR_OFFSET))(this);
	}

	::System::Boolean Equals(::FBBILFBPGOC* AKKLNKEOECJ)
	{
		return ((::System::Boolean(*)(::PVOID, ::FBBILFBPGOC*))((::PBYTE)hIl2Cpp + FBBILFBPGOC_EQUALS_OFFSET))(this, AKKLNKEOECJ);
	}

	::System::Boolean Equals_1(::System::Object* CCPFNEJPEPE)
	{
		return ((::System::Boolean(*)(::PVOID, ::System::Object*))((::PBYTE)hIl2Cpp + FBBILFBPGOC_EQUALS_1_OFFSET))(this, CCPFNEJPEPE);
	}

	::System::Int32 GetHashCode()
	{
		return ((::System::Int32(*)(::PVOID))((::PBYTE)hIl2Cpp + FBBILFBPGOC_GETHASHCODE_OFFSET))(this);
	}

	::System::Boolean FromFlx(::FlexBuffers::FlxValue HJONGEBNAHE)
	{
		return ((::System::Boolean(*)(::PVOID, ::FlexBuffers::FlxValue))((::PBYTE)hIl2Cpp + FBBILFBPGOC_FROMFLX_OFFSET))(this, HJONGEBNAHE);
	}

	::System::Boolean FromBinary(::LODKMMPEDHL* EIPIDIJDGME, ::System::Int32 GNAOALKJCNK)
	{
		return ((::System::Boolean(*)(::PVOID, ::LODKMMPEDHL*, ::System::Int32))((::PBYTE)hIl2Cpp + FBBILFBPGOC_FROMBINARY_OFFSET))(this, EIPIDIJDGME, GNAOALKJCNK);
	}

	::System::Boolean FKBMHLOJCHN(::LODKMMPEDHL* EIPIDIJDGME, ::System::Int32 GNAOALKJCNK)
	{
		return ((::System::Boolean(*)(::PVOID, ::LODKMMPEDHL*, ::System::Int32))((::PBYTE)hIl2Cpp + FBBILFBPGOC_FKBMHLOJCHN_OFFSET))(this, EIPIDIJDGME, GNAOALKJCNK);
	}

	::System::Int32 KFOEDOONLKE()
	{
		return ((::System::Int32(*)(::PVOID))((::PBYTE)hIl2Cpp + FBBILFBPGOC_KFOEDOONLKE_OFFSET))(this);
	}

	::System::Boolean ILGJKHHHFCN(::System::Object* JHCNJMPAMGC)
	{
		return ((::System::Boolean(*)(::PVOID, ::System::Object*))((::PBYTE)hIl2Cpp + FBBILFBPGOC_ILGJKHHHFCN_OFFSET))(this, JHCNJMPAMGC);
	}

	::System::Boolean GMIALPLHMHP(::FlexBuffers::FlxMap HJONGEBNAHE)
	{
		return ((::System::Boolean(*)(::PVOID, ::FlexBuffers::FlxMap))((::PBYTE)hIl2Cpp + FBBILFBPGOC_GMIALPLHMHP_OFFSET))(this, HJONGEBNAHE);
	}

	::HABDKEEEHMN FOELMNJLPNC(::MoleMole::EntityHandle GLOKBHBFPLB, ::EEDKBBELBEL* BLPHOCCHAJG)
	{
		return ((::HABDKEEEHMN(*)(::PVOID, ::MoleMole::EntityHandle, ::EEDKBBELBEL*))((::PBYTE)hIl2Cpp + FBBILFBPGOC_FOELMNJLPNC_OFFSET))(this, GLOKBHBFPLB, BLPHOCCHAJG);
	}
};
