#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/GBCCHDJADGP.h"
#include "unitysdk/FlexBuffers/FlxMap.h"
#include "unitysdk/FlexBuffers/FlxValue.h"

class JCPBPCODHDD;
class LODKMMPEDHL;
namespace System { class Object; }
namespace System { class String; }
namespace System { template <typename T> class Action_1; }

#define DDHNJLAOGCJ_DFKGBHLNJNB_OFFSET UNITYSDK_OFFSET(0x1764C610)
#define DDHNJLAOGCJ_EKOKEINNKMF_OFFSET UNITYSDK_OFFSET(0x1764C550)
#define DDHNJLAOGCJ_FKBMHLOJCHN_OFFSET UNITYSDK_OFFSET(0x1764CD30)
#define DDHNJLAOGCJ_FROMBINARY_OFFSET UNITYSDK_OFFSET(0x1764CCD0)
#define DDHNJLAOGCJ_FROMFLX_OFFSET UNITYSDK_OFFSET(0x1764C720)
#define DDHNJLAOGCJ_GMIALPLHMHP_OFFSET UNITYSDK_OFFSET(0x1764C7A0)
#define DDHNJLAOGCJ_IDJNBBKJLLG_OFFSET UNITYSDK_OFFSET(0x1764D0A0)
#define DDHNJLAOGCJ_IHNGLGGEJPP_OFFSET UNITYSDK_OFFSET(0x1764C710)
#define DDHNJLAOGCJ_PLOOHEBPPKH_OFFSET UNITYSDK_OFFSET(0x1764D200)
#define DDHNJLAOGCJ__CTOR_OFFSET UNITYSDK_OFFSET(0x1764D010)

inline static constexpr unsigned int DDHNJLAOGCJ_TypeDefinitionIndex = 58170;

class DDHNJLAOGCJ : public ::GBCCHDJADGP
{
public:
	::System::String* KFJHGNLPCHI; // 0x30
	::System::String* IKJGAHAEIJL; // 0x38
	::JCPBPCODHDD* EGFCOHNOFNP; // 0x40

	::System::Void _ctor()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + DDHNJLAOGCJ__CTOR_OFFSET))(this);
	}

	::System::Void EKOKEINNKMF(::System::Action_1<::System::Object*>* FBOBPCBMJCP)
	{
		return ((::System::Void(*)(::PVOID, ::System::Action_1<::System::Object*>*))((::PBYTE)hIl2Cpp + DDHNJLAOGCJ_EKOKEINNKMF_OFFSET))(this, FBOBPCBMJCP);
	}

	::GBCCHDJADGP* DFKGBHLNJNB()
	{
		return ((::GBCCHDJADGP*(*)(::PVOID))((::PBYTE)hIl2Cpp + DDHNJLAOGCJ_DFKGBHLNJNB_OFFSET))(this);
	}

	::System::Int32 IHNGLGGEJPP()
	{
		return ((::System::Int32(*)(::PVOID))((::PBYTE)hIl2Cpp + DDHNJLAOGCJ_IHNGLGGEJPP_OFFSET))(this);
	}

	::System::Boolean FromFlx(::FlexBuffers::FlxValue HJONGEBNAHE)
	{
		return ((::System::Boolean(*)(::PVOID, ::FlexBuffers::FlxValue))((::PBYTE)hIl2Cpp + DDHNJLAOGCJ_FROMFLX_OFFSET))(this, HJONGEBNAHE);
	}

	::System::Boolean FromBinary(::LODKMMPEDHL* EIPIDIJDGME, ::System::Int32 GNAOALKJCNK)
	{
		return ((::System::Boolean(*)(::PVOID, ::LODKMMPEDHL*, ::System::Int32))((::PBYTE)hIl2Cpp + DDHNJLAOGCJ_FROMBINARY_OFFSET))(this, EIPIDIJDGME, GNAOALKJCNK);
	}

	::System::Boolean FKBMHLOJCHN(::LODKMMPEDHL* EIPIDIJDGME, ::System::Int32 GNAOALKJCNK)
	{
		return ((::System::Boolean(*)(::PVOID, ::LODKMMPEDHL*, ::System::Int32))((::PBYTE)hIl2Cpp + DDHNJLAOGCJ_FKBMHLOJCHN_OFFSET))(this, EIPIDIJDGME, GNAOALKJCNK);
	}

	static ::DDHNJLAOGCJ* IDJNBBKJLLG(::FlexBuffers::FlxValue HJONGEBNAHE)
	{
		return ((::DDHNJLAOGCJ*(*)(::FlexBuffers::FlxValue))((::PBYTE)hIl2Cpp + DDHNJLAOGCJ_IDJNBBKJLLG_OFFSET))(HJONGEBNAHE);
	}

	::System::Boolean GMIALPLHMHP(::FlexBuffers::FlxMap HJONGEBNAHE)
	{
		return ((::System::Boolean(*)(::PVOID, ::FlexBuffers::FlxMap))((::PBYTE)hIl2Cpp + DDHNJLAOGCJ_GMIALPLHMHP_OFFSET))(this, HJONGEBNAHE);
	}

	static ::DDHNJLAOGCJ* PLOOHEBPPKH(::LODKMMPEDHL* EIPIDIJDGME, ::System::Int32 GNAOALKJCNK)
	{
		return ((::DDHNJLAOGCJ*(*)(::LODKMMPEDHL*, ::System::Int32))((::PBYTE)hIl2Cpp + DDHNJLAOGCJ_PLOOHEBPPKH_OFFSET))(EIPIDIJDGME, GNAOALKJCNK);
	}
};
