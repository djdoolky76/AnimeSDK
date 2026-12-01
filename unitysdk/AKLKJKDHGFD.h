#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/HJMKCJBNIKK_1.h"
#include "unitysdk/NLCAMJIBDJG.h"
#include "unitysdk/FlexBuffers/FlxMap.h"
#include "unitysdk/FlexBuffers/FlxValue.h"

class GBCCHDJADGP;
class JNLJCNHHLDP;
class LODKMMPEDHL;
namespace System { class Object; }
namespace System { template <typename T> class Action_1; }

#define AKLKJKDHGFD_DFKGBHLNJNB_OFFSET UNITYSDK_OFFSET(0x1518CE50)
#define AKLKJKDHGFD_EKOKEINNKMF_OFFSET UNITYSDK_OFFSET(0x1518CDC0)
#define AKLKJKDHGFD_FKBMHLOJCHN_OFFSET UNITYSDK_OFFSET(0x1518D720)
#define AKLKJKDHGFD_FROMBINARY_OFFSET UNITYSDK_OFFSET(0x1518D6C0)
#define AKLKJKDHGFD_FROMFLX_OFFSET UNITYSDK_OFFSET(0x1518CF60)
#define AKLKJKDHGFD_GMIALPLHMHP_OFFSET UNITYSDK_OFFSET(0x1518CFE0)
#define AKLKJKDHGFD_HPCMENCKIBF_OFFSET UNITYSDK_OFFSET(0x1518CBE0)
#define AKLKJKDHGFD_IDJNBBKJLLG_OFFSET UNITYSDK_OFFSET(0x1518DA80)
#define AKLKJKDHGFD_IHNGLGGEJPP_OFFSET UNITYSDK_OFFSET(0x1518CF50)
#define AKLKJKDHGFD_MGINDKKHBJL_OFFSET UNITYSDK_OFFSET(0x1518DD90)
#define AKLKJKDHGFD_PLOOHEBPPKH_OFFSET UNITYSDK_OFFSET(0x1518DBE0)
#define AKLKJKDHGFD__CTOR_OFFSET UNITYSDK_OFFSET(0x1518D9F0)

inline static constexpr unsigned int AKLKJKDHGFD_TypeDefinitionIndex = 57705;

class AKLKJKDHGFD : public ::NLCAMJIBDJG
{
public:
	::HJMKCJBNIKK_1<::System::Int32> KBJNALOPPLK; // 0x30
	::System::Byte _padding0[0x18];
	::HJMKCJBNIKK_1<::System::Single> MKCIMILHPFA; // 0x50
	::System::Byte _padding1[0x18];
	::HJMKCJBNIKK_1<::System::Int32> OBDDPDJMJNA; // 0x70
	::System::Byte _padding2[0x18];
	::JNLJCNHHLDP* DFODBPJCNLA; // 0x90

	::System::Void _ctor()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + AKLKJKDHGFD__CTOR_OFFSET))(this);
	}

	::System::Void HPCMENCKIBF()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + AKLKJKDHGFD_HPCMENCKIBF_OFFSET))(this);
	}

	::System::Void EKOKEINNKMF(::System::Action_1<::System::Object*>* FBOBPCBMJCP)
	{
		return ((::System::Void(*)(::PVOID, ::System::Action_1<::System::Object*>*))((::PBYTE)hIl2Cpp + AKLKJKDHGFD_EKOKEINNKMF_OFFSET))(this, FBOBPCBMJCP);
	}

	::GBCCHDJADGP* DFKGBHLNJNB()
	{
		return ((::GBCCHDJADGP*(*)(::PVOID))((::PBYTE)hIl2Cpp + AKLKJKDHGFD_DFKGBHLNJNB_OFFSET))(this);
	}

	::System::Int32 IHNGLGGEJPP()
	{
		return ((::System::Int32(*)(::PVOID))((::PBYTE)hIl2Cpp + AKLKJKDHGFD_IHNGLGGEJPP_OFFSET))(this);
	}

	::System::Boolean FromFlx(::FlexBuffers::FlxValue HJONGEBNAHE)
	{
		return ((::System::Boolean(*)(::PVOID, ::FlexBuffers::FlxValue))((::PBYTE)hIl2Cpp + AKLKJKDHGFD_FROMFLX_OFFSET))(this, HJONGEBNAHE);
	}

	::System::Boolean FromBinary(::LODKMMPEDHL* EIPIDIJDGME, ::System::Int32 GNAOALKJCNK)
	{
		return ((::System::Boolean(*)(::PVOID, ::LODKMMPEDHL*, ::System::Int32))((::PBYTE)hIl2Cpp + AKLKJKDHGFD_FROMBINARY_OFFSET))(this, EIPIDIJDGME, GNAOALKJCNK);
	}

	::System::Boolean FKBMHLOJCHN(::LODKMMPEDHL* EIPIDIJDGME, ::System::Int32 GNAOALKJCNK)
	{
		return ((::System::Boolean(*)(::PVOID, ::LODKMMPEDHL*, ::System::Int32))((::PBYTE)hIl2Cpp + AKLKJKDHGFD_FKBMHLOJCHN_OFFSET))(this, EIPIDIJDGME, GNAOALKJCNK);
	}

	::System::Boolean GMIALPLHMHP(::FlexBuffers::FlxMap HJONGEBNAHE)
	{
		return ((::System::Boolean(*)(::PVOID, ::FlexBuffers::FlxMap))((::PBYTE)hIl2Cpp + AKLKJKDHGFD_GMIALPLHMHP_OFFSET))(this, HJONGEBNAHE);
	}

	static ::AKLKJKDHGFD* IDJNBBKJLLG(::FlexBuffers::FlxValue HJONGEBNAHE)
	{
		return ((::AKLKJKDHGFD*(*)(::FlexBuffers::FlxValue))((::PBYTE)hIl2Cpp + AKLKJKDHGFD_IDJNBBKJLLG_OFFSET))(HJONGEBNAHE);
	}

	static ::AKLKJKDHGFD* PLOOHEBPPKH(::LODKMMPEDHL* EIPIDIJDGME, ::System::Int32 GNAOALKJCNK)
	{
		return ((::AKLKJKDHGFD*(*)(::LODKMMPEDHL*, ::System::Int32))((::PBYTE)hIl2Cpp + AKLKJKDHGFD_PLOOHEBPPKH_OFFSET))(EIPIDIJDGME, GNAOALKJCNK);
	}

	::System::Void MGINDKKHBJL()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + AKLKJKDHGFD_MGINDKKHBJL_OFFSET))(this);
	}
};
