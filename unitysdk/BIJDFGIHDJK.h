#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/System/Object.h"

class DFGLJAAKIPH;
namespace System { class String; }

#define BIJDFGIHDJK_ACEPLFPBNJI_OFFSET UNITYSDK_OFFSET(0x1420AFD0)
#define BIJDFGIHDJK_JDDPEDBCPKN_OFFSET UNITYSDK_OFFSET(0x1420AF50)
#define BIJDFGIHDJK__CTOR_OFFSET UNITYSDK_OFFSET(0x1420AF40)

inline static constexpr unsigned int BIJDFGIHDJK_TypeDefinitionIndex = 96298;

class BIJDFGIHDJK : public ::System::Object
{
public:
	::System::String* LNKDHDALEJN; // 0x10
	::System::String* DOGOBFGPPCE; // 0x18
	::System::Double IHGFFGIAOEE; // 0x20
	::System::Boolean GFDMEHFKBNO; // 0x28
	::System::Boolean NLBFNNEOGFE; // 0x29
	::System::Boolean MFFHKPAALEA; // 0x2A
	::System::Boolean DDEHKIBAMLL; // 0x2B
	::System::Int32 JJPABLHJNIN; // 0x2C
	::System::UInt32 KJPMKNNCIPH; // 0x30
	::System::Int32 PMLFFNIIKEA; // 0x34
	::System::Boolean GMBHEIPGNKD; // 0x38
	::System::Boolean BIKCHHODLGG; // 0x39
	::System::Boolean MHMHHPHKOPK; // 0x3A
	::System::Boolean FABCLLFCHNO; // 0x3B
	::System::UInt32 AMAMNONLLFH; // 0x3C
	::System::Double MOKJEJBHMLI; // 0x40
	::System::Double AAIKFFMIHAH; // 0x48
	::System::Double OCAGLIFELEF; // 0x50
	::System::Double DOMICEBHLGF; // 0x58
	::System::Double CLKIGMHDCOB; // 0x60
	::System::Int32 BKGFEEFHGKP; // 0x68
	::System::Int32 ELLGHEBCEOH; // 0x6C
	::System::Single IHAACAGPFPB; // 0x70
	::System::Int32 AFJJFOJMMNM; // 0x74
	::System::Int32 HOAICGCLPDO; // 0x78
	::System::Int32 MKAIANGILAD; // 0x7C
	::System::Int32 OHAADODKNJF; // 0x80
	::System::Int32 LPADCCKCMMN; // 0x84

	::System::Void _ctor()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + BIJDFGIHDJK__CTOR_OFFSET))(this);
	}

	::System::Void JDDPEDBCPKN(::System::Double BMLABDOKNJP, ::System::Boolean IHDJIIHFLKO)
	{
		return ((::System::Void(*)(::PVOID, ::System::Double, ::System::Boolean))((::PBYTE)hIl2Cpp + BIJDFGIHDJK_JDDPEDBCPKN_OFFSET))(this, BMLABDOKNJP, IHDJIIHFLKO);
	}

	::System::Void ACEPLFPBNJI(::DFGLJAAKIPH* DNDEDPBHDOD, ::System::Boolean MAMNGICCOPA)
	{
		return ((::System::Void(*)(::PVOID, ::DFGLJAAKIPH*, ::System::Boolean))((::PBYTE)hIl2Cpp + BIJDFGIHDJK_ACEPLFPBNJI_OFFSET))(this, DNDEDPBHDOD, MAMNGICCOPA);
	}
};
