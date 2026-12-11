#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/System/Object.h"

class A7E41E811EE00163;
namespace System { class String; }
namespace System { template <typename T> class Action_1; }

#define BD03C5AD3E9E4EB9_A218DB8368B41FDB_OFFSET UNITYSDK_OFFSET(0xBFF1DA0)
#define BD03C5AD3E9E4EB9_B973BED23CE36160_OFFSET UNITYSDK_OFFSET(0xBFF1F90)
#define BD03C5AD3E9E4EB9_BBBF61E36D6F11D6_OFFSET UNITYSDK_OFFSET(0xBFF2190)
#define BD03C5AD3E9E4EB9_ECDAED8AA57122CC_OFFSET UNITYSDK_OFFSET(0xBFF1CF0)
#define BD03C5AD3E9E4EB9_EFFC876B986D6F76_OFFSET UNITYSDK_OFFSET(0xBFF2220)
#define BD03C5AD3E9E4EB9_FBFE436093BA9D33_OFFSET UNITYSDK_OFFSET(0xBFF1C60)
#define BD03C5AD3E9E4EB9_FFB86C725ABFD310_OFFSET UNITYSDK_OFFSET(0xBFF1DC0)
#define BD03C5AD3E9E4EB9__CTOR_OFFSET UNITYSDK_OFFSET(0xBFF22C0)

inline static constexpr unsigned int BD03C5AD3E9E4EB9_TypeDefinitionIndex = 1302;

class BD03C5AD3E9E4EB9 : public ::System::Object
{
public:
	::System::Action_1<::System::Double>* AF0DD0A8FB049FDC; // 0x10
	::A7E41E811EE00163* E3E6104658AF6462; // 0x18

	::System::Void _ctor()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + BD03C5AD3E9E4EB9__CTOR_OFFSET))(this);
	}

	::System::Void FBFE436093BA9D33(::System::Action_1<::System::Double>* E195662459BB85EA)
	{
		return ((::System::Void(*)(::PVOID, ::System::Action_1<::System::Double>*))((::PBYTE)hIl2Cpp + BD03C5AD3E9E4EB9_FBFE436093BA9D33_OFFSET))(this, E195662459BB85EA);
	}

	::System::String* ECDAED8AA57122CC()
	{
		return ((::System::String*(*)(::PVOID))((::PBYTE)hIl2Cpp + BD03C5AD3E9E4EB9_ECDAED8AA57122CC_OFFSET))(this);
	}

	::System::Void A218DB8368B41FDB(::System::Double F26414C46C419C55)
	{
		return ((::System::Void(*)(::PVOID, ::System::Double))((::PBYTE)hIl2Cpp + BD03C5AD3E9E4EB9_A218DB8368B41FDB_OFFSET))(this, F26414C46C419C55);
	}

	::System::Void FFB86C725ABFD310()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + BD03C5AD3E9E4EB9_FFB86C725ABFD310_OFFSET))(this);
	}

	::System::Void B973BED23CE36160()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + BD03C5AD3E9E4EB9_B973BED23CE36160_OFFSET))(this);
	}

	::System::Void BBBF61E36D6F11D6(::System::Action_1<::System::Double>* E195662459BB85EA)
	{
		return ((::System::Void(*)(::PVOID, ::System::Action_1<::System::Double>*))((::PBYTE)hIl2Cpp + BD03C5AD3E9E4EB9_BBBF61E36D6F11D6_OFFSET))(this, E195662459BB85EA);
	}

	::System::Boolean EFFC876B986D6F76()
	{
		return ((::System::Boolean(*)(::PVOID))((::PBYTE)hIl2Cpp + BD03C5AD3E9E4EB9_EFFC876B986D6F76_OFFSET))(this);
	}
};
