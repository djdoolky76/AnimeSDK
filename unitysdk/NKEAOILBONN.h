#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/GBCCHDJADGP.h"
#include "unitysdk/HJMKCJBNIKK_1.h"
#include "unitysdk/MoleMole/Config/BaseProperty.h"
#include "unitysdk/MoleMole/Config/PropertyModifyFunction.h"
#include "unitysdk/FlexBuffers/FlxMap.h"
#include "unitysdk/FlexBuffers/FlxValue.h"

class JCPBPCODHDD;
class LODKMMPEDHL;
namespace System { class Object; }
namespace System { class String; }
namespace System { template <typename T> class Action_1; }

#define NKEAOILBONN_DFKGBHLNJNB_OFFSET UNITYSDK_OFFSET(0x16B04910)
#define NKEAOILBONN_EKOKEINNKMF_OFFSET UNITYSDK_OFFSET(0x16B04870)
#define NKEAOILBONN_FKBMHLOJCHN_OFFSET UNITYSDK_OFFSET(0x16B04B00)
#define NKEAOILBONN_FROMBINARY_OFFSET UNITYSDK_OFFSET(0x16B04AA0)
#define NKEAOILBONN_FROMFLX_OFFSET UNITYSDK_OFFSET(0x16B04A20)
#define NKEAOILBONN_GMIALPLHMHP_OFFSET UNITYSDK_OFFSET(0x163EB5A0)
#define NKEAOILBONN_HPCMENCKIBF_OFFSET UNITYSDK_OFFSET(0x16B04480)
#define NKEAOILBONN_IDJNBBKJLLG_OFFSET UNITYSDK_OFFSET(0x163EB440)
#define NKEAOILBONN_IHNGLGGEJPP_OFFSET UNITYSDK_OFFSET(0x16B04A10)
#define NKEAOILBONN_MGINDKKHBJL_OFFSET UNITYSDK_OFFSET(0x163EBF10)
#define NKEAOILBONN_PLOOHEBPPKH_OFFSET UNITYSDK_OFFSET(0x16B04F30)
#define NKEAOILBONN__CTOR_OFFSET UNITYSDK_OFFSET(0x16B04E90)

inline static constexpr unsigned int NKEAOILBONN_TypeDefinitionIndex = 93618;

class NKEAOILBONN : public ::GBCCHDJADGP
{
public:
	::HJMKCJBNIKK_1<::System::Single> JELEMDACHCL; // 0x30
	::System::Byte _padding0[0x18];
	::HJMKCJBNIKK_1<::System::Single> AECLHNKEKLK; // 0x50
	::System::Byte _padding1[0x18];
	::System::String* AGPCJIKBMCA; // 0x70
	::JCPBPCODHDD* EGFCOHNOFNP; // 0x78
	::MoleMole::Config::PropertyModifyFunction DNLFGAKJKIC; // 0x80
	::MoleMole::Config::BaseProperty BKBLGBKJJJL; // 0x84

	::System::Void _ctor()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + NKEAOILBONN__CTOR_OFFSET))(this);
	}

	::System::Void HPCMENCKIBF()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + NKEAOILBONN_HPCMENCKIBF_OFFSET))(this);
	}

	::System::Void EKOKEINNKMF(::System::Action_1<::System::Object*>* FBOBPCBMJCP)
	{
		return ((::System::Void(*)(::PVOID, ::System::Action_1<::System::Object*>*))((::PBYTE)hIl2Cpp + NKEAOILBONN_EKOKEINNKMF_OFFSET))(this, FBOBPCBMJCP);
	}

	::GBCCHDJADGP* DFKGBHLNJNB()
	{
		return ((::GBCCHDJADGP*(*)(::PVOID))((::PBYTE)hIl2Cpp + NKEAOILBONN_DFKGBHLNJNB_OFFSET))(this);
	}

	::System::Int32 IHNGLGGEJPP()
	{
		return ((::System::Int32(*)(::PVOID))((::PBYTE)hIl2Cpp + NKEAOILBONN_IHNGLGGEJPP_OFFSET))(this);
	}

	::System::Boolean FromFlx(::FlexBuffers::FlxValue HJONGEBNAHE)
	{
		return ((::System::Boolean(*)(::PVOID, ::FlexBuffers::FlxValue))((::PBYTE)hIl2Cpp + NKEAOILBONN_FROMFLX_OFFSET))(this, HJONGEBNAHE);
	}

	::System::Boolean FromBinary(::LODKMMPEDHL* EIPIDIJDGME, ::System::Int32 GNAOALKJCNK)
	{
		return ((::System::Boolean(*)(::PVOID, ::LODKMMPEDHL*, ::System::Int32))((::PBYTE)hIl2Cpp + NKEAOILBONN_FROMBINARY_OFFSET))(this, EIPIDIJDGME, GNAOALKJCNK);
	}

	static ::NKEAOILBONN* PLOOHEBPPKH(::LODKMMPEDHL* EIPIDIJDGME, ::System::Int32 GNAOALKJCNK)
	{
		return ((::NKEAOILBONN*(*)(::LODKMMPEDHL*, ::System::Int32))((::PBYTE)hIl2Cpp + NKEAOILBONN_PLOOHEBPPKH_OFFSET))(EIPIDIJDGME, GNAOALKJCNK);
	}

	::System::Boolean FKBMHLOJCHN(::LODKMMPEDHL* EIPIDIJDGME, ::System::Int32 GNAOALKJCNK)
	{
		return ((::System::Boolean(*)(::PVOID, ::LODKMMPEDHL*, ::System::Int32))((::PBYTE)hIl2Cpp + NKEAOILBONN_FKBMHLOJCHN_OFFSET))(this, EIPIDIJDGME, GNAOALKJCNK);
	}

	static ::NKEAOILBONN* IDJNBBKJLLG(::FlexBuffers::FlxValue HJONGEBNAHE)
	{
		return ((::NKEAOILBONN*(*)(::FlexBuffers::FlxValue))((::PBYTE)hIl2Cpp + NKEAOILBONN_IDJNBBKJLLG_OFFSET))(HJONGEBNAHE);
	}

	::System::Boolean GMIALPLHMHP(::FlexBuffers::FlxMap HJONGEBNAHE)
	{
		return ((::System::Boolean(*)(::PVOID, ::FlexBuffers::FlxMap))((::PBYTE)hIl2Cpp + NKEAOILBONN_GMIALPLHMHP_OFFSET))(this, HJONGEBNAHE);
	}

	::System::Void MGINDKKHBJL()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + NKEAOILBONN_MGINDKKHBJL_OFFSET))(this);
	}
};
