#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/System/Object.h"
#include "unitysdk/FlexBuffers/FlxMap.h"
#include "unitysdk/FlexBuffers/FlxValue.h"

class HOIFMLPFFMC;
class LODKMMPEDHL;
class MCMCOLAGFFI;
namespace System::Collections::Generic { template <typename T> class List_1; }

#define DLICJMGNLJC_FKBMHLOJCHN_OFFSET UNITYSDK_OFFSET(0x13B02FA0)
#define DLICJMGNLJC_FROMBINARY_OFFSET UNITYSDK_OFFSET(0x13B02F40)
#define DLICJMGNLJC_FROMFLX_OFFSET UNITYSDK_OFFSET(0x13B034B0)
#define DLICJMGNLJC_GMIALPLHMHP_OFFSET UNITYSDK_OFFSET(0x13B03530)
#define DLICJMGNLJC__CTOR_OFFSET UNITYSDK_OFFSET(0x13B03D20)

inline static constexpr unsigned int DLICJMGNLJC_TypeDefinitionIndex = 44131;

class DLICJMGNLJC : public ::System::Object
{
public:
	::System::Collections::Generic::List_1<::MCMCOLAGFFI*>* CNAMJHPOFCN; // 0x10
	::Il2CppArray<::HOIFMLPFFMC*>* EAEBGACOCOI; // 0x18
	::System::Boolean AKDHLLHCHGN; // 0x20
	::System::Boolean KJPKLDCJIKL; // 0x21
	::System::Byte _padding0[0x2];
	::System::Int32 KOAAKDJPHMI; // 0x24

	::System::Void _ctor()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + DLICJMGNLJC__CTOR_OFFSET))(this);
	}

	::System::Boolean FromBinary(::LODKMMPEDHL* EIPIDIJDGME, ::System::Int32 GNAOALKJCNK)
	{
		return ((::System::Boolean(*)(::PVOID, ::LODKMMPEDHL*, ::System::Int32))((::PBYTE)hIl2Cpp + DLICJMGNLJC_FROMBINARY_OFFSET))(this, EIPIDIJDGME, GNAOALKJCNK);
	}

	::System::Boolean FromFlx(::FlexBuffers::FlxValue HJONGEBNAHE)
	{
		return ((::System::Boolean(*)(::PVOID, ::FlexBuffers::FlxValue))((::PBYTE)hIl2Cpp + DLICJMGNLJC_FROMFLX_OFFSET))(this, HJONGEBNAHE);
	}

	::System::Boolean GMIALPLHMHP(::FlexBuffers::FlxMap HJONGEBNAHE)
	{
		return ((::System::Boolean(*)(::PVOID, ::FlexBuffers::FlxMap))((::PBYTE)hIl2Cpp + DLICJMGNLJC_GMIALPLHMHP_OFFSET))(this, HJONGEBNAHE);
	}

	::System::Boolean FKBMHLOJCHN(::LODKMMPEDHL* EIPIDIJDGME, ::System::Int32 GNAOALKJCNK)
	{
		return ((::System::Boolean(*)(::PVOID, ::LODKMMPEDHL*, ::System::Int32))((::PBYTE)hIl2Cpp + DLICJMGNLJC_FKBMHLOJCHN_OFFSET))(this, EIPIDIJDGME, GNAOALKJCNK);
	}
};
