#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/JCPIEINFAAI.h"
#include "unitysdk/MCIBKKFCPEN.h"
#include "unitysdk/MoleMole/Config/SceneConfigRuntimeDataArea.h"
#include "unitysdk/System/Object.h"
#include "unitysdk/FlexBuffers/FlxMap.h"
#include "unitysdk/FlexBuffers/FlxValue.h"

class LODKMMPEDHL;
class NFCNHHGHFOJ;
namespace System { class String; }
namespace System::Collections::Generic { template <typename T> class List_1; }

#define CAFOPAGNLDK_FKBMHLOJCHN_OFFSET UNITYSDK_OFFSET(0x1542B3F0)
#define CAFOPAGNLDK_FROMBINARY_OFFSET UNITYSDK_OFFSET(0x1542B390)
#define CAFOPAGNLDK_FROMFLX_OFFSET UNITYSDK_OFFSET(0x154298D0)
#define CAFOPAGNLDK_GMIALPLHMHP_OFFSET UNITYSDK_OFFSET(0x15429950)
#define CAFOPAGNLDK__CTOR_OFFSET UNITYSDK_OFFSET(0x1542BC80)

inline static constexpr unsigned int CAFOPAGNLDK_TypeDefinitionIndex = 62561;

class CAFOPAGNLDK : public ::System::Object
{
public:
	::System::String* NGPODGLHJCJ; // 0x10
	::System::String* EOFPAHBGBPP; // 0x18
	::System::String* FCBOIBOIMCH; // 0x20
	::System::String* MFKJBDCCAHN; // 0x28
	::System::Collections::Generic::List_1<::MoleMole::Config::SceneConfigRuntimeDataArea>* JIPMCNKNDFC; // 0x30
	::System::String* AKGFJLINEKP; // 0x38
	::System::String* PGKGCMFPGFF; // 0x40
	::System::Collections::Generic::List_1<::NFCNHHGHFOJ*>* GJKFEAFOOCO; // 0x48
	::System::Collections::Generic::List_1<::MCIBKKFCPEN>* LHALOBBCDBF; // 0x50
	::System::String* BPKGNINOKFJ; // 0x58
	::System::Collections::Generic::List_1<::JCPIEINFAAI>* CCIEDDGIGOO; // 0x60
	::System::Int32 JGIKNEIACBD; // 0x68
	::System::Boolean OEAFMINPILL; // 0x6C
	::System::Boolean CPDEIFEJNAK; // 0x6D
	::System::Boolean HJFBOPCGNDP; // 0x6E
	::System::Byte _padding0[0x1];
	::System::Int32 BIPFDLMNGOF; // 0x70

	::System::Void _ctor()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + CAFOPAGNLDK__CTOR_OFFSET))(this);
	}

	::System::Boolean FromFlx(::FlexBuffers::FlxValue HJONGEBNAHE)
	{
		return ((::System::Boolean(*)(::PVOID, ::FlexBuffers::FlxValue))((::PBYTE)hIl2Cpp + CAFOPAGNLDK_FROMFLX_OFFSET))(this, HJONGEBNAHE);
	}

	::System::Boolean FromBinary(::LODKMMPEDHL* EIPIDIJDGME, ::System::Int32 GNAOALKJCNK)
	{
		return ((::System::Boolean(*)(::PVOID, ::LODKMMPEDHL*, ::System::Int32))((::PBYTE)hIl2Cpp + CAFOPAGNLDK_FROMBINARY_OFFSET))(this, EIPIDIJDGME, GNAOALKJCNK);
	}

	::System::Boolean FKBMHLOJCHN(::LODKMMPEDHL* EIPIDIJDGME, ::System::Int32 GNAOALKJCNK)
	{
		return ((::System::Boolean(*)(::PVOID, ::LODKMMPEDHL*, ::System::Int32))((::PBYTE)hIl2Cpp + CAFOPAGNLDK_FKBMHLOJCHN_OFFSET))(this, EIPIDIJDGME, GNAOALKJCNK);
	}

	::System::Boolean GMIALPLHMHP(::FlexBuffers::FlxMap HJONGEBNAHE)
	{
		return ((::System::Boolean(*)(::PVOID, ::FlexBuffers::FlxMap))((::PBYTE)hIl2Cpp + CAFOPAGNLDK_GMIALPLHMHP_OFFSET))(this, HJONGEBNAHE);
	}
};
