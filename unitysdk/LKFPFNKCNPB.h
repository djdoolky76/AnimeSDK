#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/MCMCOLAGFFI.h"
#include "unitysdk/FlexBuffers/FlxMap.h"
#include "unitysdk/FlexBuffers/FlxValue.h"

class LODKMMPEDHL;
namespace System { class Object; }
namespace System { class String; }
namespace System { template <typename T> class Action_1; }
namespace System::Collections::Generic { template <typename T> class List_1; }

#define LKFPFNKCNPB_DFKGBHLNJNB_OFFSET UNITYSDK_OFFSET(0x14DC1990)
#define LKFPFNKCNPB_EKOKEINNKMF_OFFSET UNITYSDK_OFFSET(0x14DC1930)
#define LKFPFNKCNPB_FKBMHLOJCHN_OFFSET UNITYSDK_OFFSET(0x14DC1500)
#define LKFPFNKCNPB_FROMBINARY_OFFSET UNITYSDK_OFFSET(0x14DC14A0)
#define LKFPFNKCNPB_FROMFLX_OFFSET UNITYSDK_OFFSET(0x14DC1AA0)
#define LKFPFNKCNPB_GMIALPLHMHP_OFFSET UNITYSDK_OFFSET(0x14DC1B20)
#define LKFPFNKCNPB_IDJNBBKJLLG_OFFSET UNITYSDK_OFFSET(0x14DC1FE0)
#define LKFPFNKCNPB_IHNGLGGEJPP_OFFSET UNITYSDK_OFFSET(0x14DC1A90)
#define LKFPFNKCNPB_PLOOHEBPPKH_OFFSET UNITYSDK_OFFSET(0x14DC2140)
#define LKFPFNKCNPB__CTOR_OFFSET UNITYSDK_OFFSET(0x14DC1FD0)

inline static constexpr unsigned int LKFPFNKCNPB_TypeDefinitionIndex = 40603;

class LKFPFNKCNPB : public ::MCMCOLAGFFI
{
public:
	::System::Collections::Generic::List_1<::System::String*>* CAFNHKLGAKG; // 0x50
	::System::Boolean DLMLNFIIANH; // 0x58
	::System::Boolean CMIKBIOIMCM; // 0x59

	::System::Void _ctor()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + LKFPFNKCNPB__CTOR_OFFSET))(this);
	}

	::System::Boolean FromBinary(::LODKMMPEDHL* EIPIDIJDGME, ::System::Int32 GNAOALKJCNK)
	{
		return ((::System::Boolean(*)(::PVOID, ::LODKMMPEDHL*, ::System::Int32))((::PBYTE)hIl2Cpp + LKFPFNKCNPB_FROMBINARY_OFFSET))(this, EIPIDIJDGME, GNAOALKJCNK);
	}

	::System::Void EKOKEINNKMF(::System::Action_1<::System::Object*>* FBOBPCBMJCP)
	{
		return ((::System::Void(*)(::PVOID, ::System::Action_1<::System::Object*>*))((::PBYTE)hIl2Cpp + LKFPFNKCNPB_EKOKEINNKMF_OFFSET))(this, FBOBPCBMJCP);
	}

	::MCMCOLAGFFI* DFKGBHLNJNB()
	{
		return ((::MCMCOLAGFFI*(*)(::PVOID))((::PBYTE)hIl2Cpp + LKFPFNKCNPB_DFKGBHLNJNB_OFFSET))(this);
	}

	::System::Int32 IHNGLGGEJPP()
	{
		return ((::System::Int32(*)(::PVOID))((::PBYTE)hIl2Cpp + LKFPFNKCNPB_IHNGLGGEJPP_OFFSET))(this);
	}

	::System::Boolean FromFlx(::FlexBuffers::FlxValue HJONGEBNAHE)
	{
		return ((::System::Boolean(*)(::PVOID, ::FlexBuffers::FlxValue))((::PBYTE)hIl2Cpp + LKFPFNKCNPB_FROMFLX_OFFSET))(this, HJONGEBNAHE);
	}

	static ::LKFPFNKCNPB* IDJNBBKJLLG(::FlexBuffers::FlxValue HJONGEBNAHE)
	{
		return ((::LKFPFNKCNPB*(*)(::FlexBuffers::FlxValue))((::PBYTE)hIl2Cpp + LKFPFNKCNPB_IDJNBBKJLLG_OFFSET))(HJONGEBNAHE);
	}

	static ::LKFPFNKCNPB* PLOOHEBPPKH(::LODKMMPEDHL* EIPIDIJDGME, ::System::Int32 GNAOALKJCNK)
	{
		return ((::LKFPFNKCNPB*(*)(::LODKMMPEDHL*, ::System::Int32))((::PBYTE)hIl2Cpp + LKFPFNKCNPB_PLOOHEBPPKH_OFFSET))(EIPIDIJDGME, GNAOALKJCNK);
	}

	::System::Boolean GMIALPLHMHP(::FlexBuffers::FlxMap HJONGEBNAHE)
	{
		return ((::System::Boolean(*)(::PVOID, ::FlexBuffers::FlxMap))((::PBYTE)hIl2Cpp + LKFPFNKCNPB_GMIALPLHMHP_OFFSET))(this, HJONGEBNAHE);
	}

	::System::Boolean FKBMHLOJCHN(::LODKMMPEDHL* EIPIDIJDGME, ::System::Int32 GNAOALKJCNK)
	{
		return ((::System::Boolean(*)(::PVOID, ::LODKMMPEDHL*, ::System::Int32))((::PBYTE)hIl2Cpp + LKFPFNKCNPB_FKBMHLOJCHN_OFFSET))(this, EIPIDIJDGME, GNAOALKJCNK);
	}
};
