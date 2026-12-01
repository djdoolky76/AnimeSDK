#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/System/Object.h"
#include "unitysdk/FlexBuffers/FlxMap.h"
#include "unitysdk/FlexBuffers/FlxValue.h"

class LODKMMPEDHL;
namespace System { class String; }
namespace System { template <typename T> class Action_1; }
namespace System::Collections::Generic { template <typename T> class List_1; }

#define MKCAOLHNCJD_EKOKEINNKMF_OFFSET UNITYSDK_OFFSET(0x14F65CA0)
#define MKCAOLHNCJD_FKBMHLOJCHN_OFFSET UNITYSDK_OFFSET(0x14F66C90)
#define MKCAOLHNCJD_FROMBINARY_OFFSET UNITYSDK_OFFSET(0x14F66C30)
#define MKCAOLHNCJD_FROMFLX_OFFSET UNITYSDK_OFFSET(0x14F65E40)
#define MKCAOLHNCJD_GMIALPLHMHP_OFFSET UNITYSDK_OFFSET(0x14F65EC0)
#define MKCAOLHNCJD_HJEFNHPAMPJ_OFFSET UNITYSDK_OFFSET(0x14F65D80)
#define MKCAOLHNCJD__CTOR_OFFSET UNITYSDK_OFFSET(0x14F67600)

inline static constexpr unsigned int MKCAOLHNCJD_TypeDefinitionIndex = 83695;

class MKCAOLHNCJD : public ::System::Object
{
public:
	::System::Collections::Generic::List_1<::System::UInt32>* CGBLNDMDEGA; // 0x10
	::System::Collections::Generic::List_1<::System::String*>* JIABBLMPECO; // 0x18
	::System::Collections::Generic::List_1<::System::UInt32>* AGMHNLILMAG; // 0x20
	::System::Collections::Generic::List_1<::System::UInt32>* MLJMMOEBEBB; // 0x28
	::System::Collections::Generic::List_1<::System::UInt32>* GPBPPOEEOJD; // 0x30
	::System::Collections::Generic::List_1<::System::UInt32>* LKBGDBLNMFG; // 0x38
	::System::Collections::Generic::List_1<::System::String*>* OJFJKACILAP; // 0x40
	::System::Collections::Generic::List_1<::System::UInt32>* OAEDDFBMBCL; // 0x48

	::System::Void _ctor()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + MKCAOLHNCJD__CTOR_OFFSET))(this);
	}

	::System::Void EKOKEINNKMF(::System::Action_1<::System::Object*>* FBOBPCBMJCP)
	{
		return ((::System::Void(*)(::PVOID, ::System::Action_1<::System::Object*>*))((::PBYTE)hIl2Cpp + MKCAOLHNCJD_EKOKEINNKMF_OFFSET))(this, FBOBPCBMJCP);
	}

	::System::Void HJEFNHPAMPJ()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + MKCAOLHNCJD_HJEFNHPAMPJ_OFFSET))(this);
	}

	::System::Boolean FromFlx(::FlexBuffers::FlxValue HJONGEBNAHE)
	{
		return ((::System::Boolean(*)(::PVOID, ::FlexBuffers::FlxValue))((::PBYTE)hIl2Cpp + MKCAOLHNCJD_FROMFLX_OFFSET))(this, HJONGEBNAHE);
	}

	::System::Boolean FromBinary(::LODKMMPEDHL* EIPIDIJDGME, ::System::Int32 GNAOALKJCNK)
	{
		return ((::System::Boolean(*)(::PVOID, ::LODKMMPEDHL*, ::System::Int32))((::PBYTE)hIl2Cpp + MKCAOLHNCJD_FROMBINARY_OFFSET))(this, EIPIDIJDGME, GNAOALKJCNK);
	}

	::System::Boolean GMIALPLHMHP(::FlexBuffers::FlxMap HJONGEBNAHE)
	{
		return ((::System::Boolean(*)(::PVOID, ::FlexBuffers::FlxMap))((::PBYTE)hIl2Cpp + MKCAOLHNCJD_GMIALPLHMHP_OFFSET))(this, HJONGEBNAHE);
	}

	::System::Boolean FKBMHLOJCHN(::LODKMMPEDHL* EIPIDIJDGME, ::System::Int32 GNAOALKJCNK)
	{
		return ((::System::Boolean(*)(::PVOID, ::LODKMMPEDHL*, ::System::Int32))((::PBYTE)hIl2Cpp + MKCAOLHNCJD_FKBMHLOJCHN_OFFSET))(this, EIPIDIJDGME, GNAOALKJCNK);
	}
};
