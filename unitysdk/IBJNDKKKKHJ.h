#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/System/Object.h"
#include "unitysdk/FlexBuffers/FlxMap.h"
#include "unitysdk/FlexBuffers/FlxValue.h"

class CGHEEKEEDNI;
class LODKMMPEDHL;
namespace System { template <typename T> class Action_1; }
namespace System::Collections::Generic { template <typename T> class List_1; }

#define IBJNDKKKKHJ_EKOKEINNKMF_OFFSET UNITYSDK_OFFSET(0x178EB150)
#define IBJNDKKKKHJ_FKBMHLOJCHN_OFFSET UNITYSDK_OFFSET(0x178EB4D0)
#define IBJNDKKKKHJ_FROMBINARY_OFFSET UNITYSDK_OFFSET(0x178EB470)
#define IBJNDKKKKHJ_FROMFLX_OFFSET UNITYSDK_OFFSET(0x178EB210)
#define IBJNDKKKKHJ_GMIALPLHMHP_OFFSET UNITYSDK_OFFSET(0x178EB290)
#define IBJNDKKKKHJ_HJEFNHPAMPJ_OFFSET UNITYSDK_OFFSET(0x178EB1A0)
#define IBJNDKKKKHJ__CTOR_OFFSET UNITYSDK_OFFSET(0x178EB6A0)

inline static constexpr unsigned int IBJNDKKKKHJ_TypeDefinitionIndex = 96564;

class IBJNDKKKKHJ : public ::System::Object
{
public:
	::System::Collections::Generic::List_1<::CGHEEKEEDNI*>* HDPOACODDCG; // 0x10

	::System::Void _ctor()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + IBJNDKKKKHJ__CTOR_OFFSET))(this);
	}

	::System::Void EKOKEINNKMF(::System::Action_1<::System::Object*>* FBOBPCBMJCP)
	{
		return ((::System::Void(*)(::PVOID, ::System::Action_1<::System::Object*>*))((::PBYTE)hIl2Cpp + IBJNDKKKKHJ_EKOKEINNKMF_OFFSET))(this, FBOBPCBMJCP);
	}

	::System::Void HJEFNHPAMPJ()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + IBJNDKKKKHJ_HJEFNHPAMPJ_OFFSET))(this);
	}

	::System::Boolean FromFlx(::FlexBuffers::FlxValue HJONGEBNAHE)
	{
		return ((::System::Boolean(*)(::PVOID, ::FlexBuffers::FlxValue))((::PBYTE)hIl2Cpp + IBJNDKKKKHJ_FROMFLX_OFFSET))(this, HJONGEBNAHE);
	}

	::System::Boolean FromBinary(::LODKMMPEDHL* EIPIDIJDGME, ::System::Int32 GNAOALKJCNK)
	{
		return ((::System::Boolean(*)(::PVOID, ::LODKMMPEDHL*, ::System::Int32))((::PBYTE)hIl2Cpp + IBJNDKKKKHJ_FROMBINARY_OFFSET))(this, EIPIDIJDGME, GNAOALKJCNK);
	}

	::System::Boolean FKBMHLOJCHN(::LODKMMPEDHL* EIPIDIJDGME, ::System::Int32 GNAOALKJCNK)
	{
		return ((::System::Boolean(*)(::PVOID, ::LODKMMPEDHL*, ::System::Int32))((::PBYTE)hIl2Cpp + IBJNDKKKKHJ_FKBMHLOJCHN_OFFSET))(this, EIPIDIJDGME, GNAOALKJCNK);
	}

	::System::Boolean GMIALPLHMHP(::FlexBuffers::FlxMap HJONGEBNAHE)
	{
		return ((::System::Boolean(*)(::PVOID, ::FlexBuffers::FlxMap))((::PBYTE)hIl2Cpp + IBJNDKKKKHJ_GMIALPLHMHP_OFFSET))(this, HJONGEBNAHE);
	}
};
