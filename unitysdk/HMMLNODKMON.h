#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/System/Object.h"
#include "unitysdk/FlexBuffers/FlxMap.h"
#include "unitysdk/FlexBuffers/FlxValue.h"

class IBIFGHBHBDI;
class LODKMMPEDHL;
class MCMCOLAGFFI;
namespace System { class String; }
namespace System::Collections::Generic { template <typename T> class List_1; }

#define HMMLNODKMON_FKBMHLOJCHN_OFFSET UNITYSDK_OFFSET(0x1165F3A0)
#define HMMLNODKMON_FROMBINARY_OFFSET UNITYSDK_OFFSET(0x1165F340)
#define HMMLNODKMON_FROMFLX_OFFSET UNITYSDK_OFFSET(0x1165F6C0)
#define HMMLNODKMON_GMIALPLHMHP_OFFSET UNITYSDK_OFFSET(0x1165F740)
#define HMMLNODKMON__CTOR_OFFSET UNITYSDK_OFFSET(0x1165FDF0)

inline static constexpr unsigned int HMMLNODKMON_TypeDefinitionIndex = 60151;

class HMMLNODKMON : public ::System::Object
{
public:
	::System::String* MKDNOHIDFHG; // 0x10
	::System::Collections::Generic::List_1<::MCMCOLAGFFI*>* DLFCBHCCFMD; // 0x18
	::System::Collections::Generic::List_1<::IBIFGHBHBDI*>* HHEAOFPFHLJ; // 0x20
	::System::String* NEBKBFGLKPC; // 0x28

	::System::Void _ctor()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + HMMLNODKMON__CTOR_OFFSET))(this);
	}

	::System::Boolean FromBinary(::LODKMMPEDHL* EIPIDIJDGME, ::System::Int32 GNAOALKJCNK)
	{
		return ((::System::Boolean(*)(::PVOID, ::LODKMMPEDHL*, ::System::Int32))((::PBYTE)hIl2Cpp + HMMLNODKMON_FROMBINARY_OFFSET))(this, EIPIDIJDGME, GNAOALKJCNK);
	}

	::System::Boolean FromFlx(::FlexBuffers::FlxValue HJONGEBNAHE)
	{
		return ((::System::Boolean(*)(::PVOID, ::FlexBuffers::FlxValue))((::PBYTE)hIl2Cpp + HMMLNODKMON_FROMFLX_OFFSET))(this, HJONGEBNAHE);
	}

	::System::Boolean FKBMHLOJCHN(::LODKMMPEDHL* EIPIDIJDGME, ::System::Int32 GNAOALKJCNK)
	{
		return ((::System::Boolean(*)(::PVOID, ::LODKMMPEDHL*, ::System::Int32))((::PBYTE)hIl2Cpp + HMMLNODKMON_FKBMHLOJCHN_OFFSET))(this, EIPIDIJDGME, GNAOALKJCNK);
	}

	::System::Boolean GMIALPLHMHP(::FlexBuffers::FlxMap HJONGEBNAHE)
	{
		return ((::System::Boolean(*)(::PVOID, ::FlexBuffers::FlxMap))((::PBYTE)hIl2Cpp + HMMLNODKMON_GMIALPLHMHP_OFFSET))(this, HJONGEBNAHE);
	}
};
