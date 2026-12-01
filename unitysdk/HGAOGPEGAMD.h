#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/System/Object.h"
#include "unitysdk/FlexBuffers/FlxMap.h"
#include "unitysdk/FlexBuffers/FlxValue.h"

class CEFDMCAOCMB;
class LODKMMPEDHL;
namespace System { class String; }
namespace System::Collections::Generic { template <typename T1, typename T2> class Dictionary_2; }

#define HGAOGPEGAMD_FKBMHLOJCHN_OFFSET UNITYSDK_OFFSET(0x17E45300)
#define HGAOGPEGAMD_FROMBINARY_OFFSET UNITYSDK_OFFSET(0x17E452A0)
#define HGAOGPEGAMD_FROMFLX_OFFSET UNITYSDK_OFFSET(0x17E45060)
#define HGAOGPEGAMD_GMIALPLHMHP_OFFSET UNITYSDK_OFFSET(0x17E450E0)
#define HGAOGPEGAMD__CTOR_OFFSET UNITYSDK_OFFSET(0x17E454B0)

inline static constexpr unsigned int HGAOGPEGAMD_TypeDefinitionIndex = 57397;

class HGAOGPEGAMD : public ::System::Object
{
public:
	::System::Collections::Generic::Dictionary_2<::System::String*, ::CEFDMCAOCMB*>* HGALHGNDFFP; // 0x10

	::System::Void _ctor()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + HGAOGPEGAMD__CTOR_OFFSET))(this);
	}

	::System::Boolean FromFlx(::FlexBuffers::FlxValue HJONGEBNAHE)
	{
		return ((::System::Boolean(*)(::PVOID, ::FlexBuffers::FlxValue))((::PBYTE)hIl2Cpp + HGAOGPEGAMD_FROMFLX_OFFSET))(this, HJONGEBNAHE);
	}

	::System::Boolean FromBinary(::LODKMMPEDHL* EIPIDIJDGME, ::System::Int32 GNAOALKJCNK)
	{
		return ((::System::Boolean(*)(::PVOID, ::LODKMMPEDHL*, ::System::Int32))((::PBYTE)hIl2Cpp + HGAOGPEGAMD_FROMBINARY_OFFSET))(this, EIPIDIJDGME, GNAOALKJCNK);
	}

	::System::Boolean GMIALPLHMHP(::FlexBuffers::FlxMap HJONGEBNAHE)
	{
		return ((::System::Boolean(*)(::PVOID, ::FlexBuffers::FlxMap))((::PBYTE)hIl2Cpp + HGAOGPEGAMD_GMIALPLHMHP_OFFSET))(this, HJONGEBNAHE);
	}

	::System::Boolean FKBMHLOJCHN(::LODKMMPEDHL* EIPIDIJDGME, ::System::Int32 GNAOALKJCNK)
	{
		return ((::System::Boolean(*)(::PVOID, ::LODKMMPEDHL*, ::System::Int32))((::PBYTE)hIl2Cpp + HGAOGPEGAMD_FKBMHLOJCHN_OFFSET))(this, EIPIDIJDGME, GNAOALKJCNK);
	}
};
