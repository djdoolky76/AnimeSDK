#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/System/Object.h"
#include "unitysdk/UnityEngine/Vector3.h"
#include "unitysdk/FlexBuffers/FlxMap.h"
#include "unitysdk/FlexBuffers/FlxValue.h"

class LODKMMPEDHL;
namespace MoleMole::Config { class DynamicFloat; }
namespace System { class String; }
namespace System::Collections::Generic { template <typename T1, typename T2> class Dictionary_2; }
namespace System::Collections::Generic { template <typename T> class List_1; }

#define BMLLGDBKNHA_FKBMHLOJCHN_OFFSET UNITYSDK_OFFSET(0x16A9D4C0)
#define BMLLGDBKNHA_FROMBINARY_OFFSET UNITYSDK_OFFSET(0x16A9D460)
#define BMLLGDBKNHA_FROMFLX_OFFSET UNITYSDK_OFFSET(0x16A9DDC0)
#define BMLLGDBKNHA_GMIALPLHMHP_OFFSET UNITYSDK_OFFSET(0x16A9DE40)
#define BMLLGDBKNHA__CTOR_OFFSET UNITYSDK_OFFSET(0x16A9EF80)

inline static constexpr unsigned int BMLLGDBKNHA_TypeDefinitionIndex = 42179;

class BMLLGDBKNHA : public ::System::Object
{
public:
	::System::Collections::Generic::List_1<::System::String*>* CEDBCLIOPDP; // 0x10
	::System::Collections::Generic::List_1<::System::String*>* EFGGHKEOKDG; // 0x18
	::System::Collections::Generic::List_1<::System::String*>* MIGNDJIBBLB; // 0x20
	::System::String* KKFHKMLGLPC; // 0x28
	::System::Collections::Generic::Dictionary_2<::System::String*, ::MoleMole::Config::DynamicFloat*>* OCBDIECKKBP; // 0x30
	::System::Collections::Generic::List_1<::System::String*>* LIODKKGHHPO; // 0x38
	::System::Boolean OPJBENELKLH; // 0x40
	::System::Boolean JOGCEKJEHNB; // 0x41
	::System::Byte _padding0[0x2];
	::UnityEngine::Vector3 BDIBKMCFILE; // 0x44
	::System::Int32 JIKFPIHMIHE; // 0x50
	::UnityEngine::Vector3 JOMHMHFDEJA; // 0x54

	::System::Void _ctor()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + BMLLGDBKNHA__CTOR_OFFSET))(this);
	}

	::System::Boolean FromBinary(::LODKMMPEDHL* EIPIDIJDGME, ::System::Int32 GNAOALKJCNK)
	{
		return ((::System::Boolean(*)(::PVOID, ::LODKMMPEDHL*, ::System::Int32))((::PBYTE)hIl2Cpp + BMLLGDBKNHA_FROMBINARY_OFFSET))(this, EIPIDIJDGME, GNAOALKJCNK);
	}

	::System::Boolean FromFlx(::FlexBuffers::FlxValue HJONGEBNAHE)
	{
		return ((::System::Boolean(*)(::PVOID, ::FlexBuffers::FlxValue))((::PBYTE)hIl2Cpp + BMLLGDBKNHA_FROMFLX_OFFSET))(this, HJONGEBNAHE);
	}

	::System::Boolean FKBMHLOJCHN(::LODKMMPEDHL* EIPIDIJDGME, ::System::Int32 GNAOALKJCNK)
	{
		return ((::System::Boolean(*)(::PVOID, ::LODKMMPEDHL*, ::System::Int32))((::PBYTE)hIl2Cpp + BMLLGDBKNHA_FKBMHLOJCHN_OFFSET))(this, EIPIDIJDGME, GNAOALKJCNK);
	}

	::System::Boolean GMIALPLHMHP(::FlexBuffers::FlxMap HJONGEBNAHE)
	{
		return ((::System::Boolean(*)(::PVOID, ::FlexBuffers::FlxMap))((::PBYTE)hIl2Cpp + BMLLGDBKNHA_GMIALPLHMHP_OFFSET))(this, HJONGEBNAHE);
	}
};
