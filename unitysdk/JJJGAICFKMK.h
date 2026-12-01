#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/System/Object.h"

class DOJGOEMGOBH;
namespace System::Collections::Generic { template <typename T> class List_1; }

#define JJJGAICFKMK_IJOCNDNGMCE_OFFSET UNITYSDK_OFFSET(0x165CF650)
#define JJJGAICFKMK_JMCELOJOLEB_OFFSET UNITYSDK_OFFSET(0x165CF730)
#define JJJGAICFKMK_LNGEAACMLEP_OFFSET UNITYSDK_OFFSET(0x165CF2C0)
#define JJJGAICFKMK__CTOR_OFFSET UNITYSDK_OFFSET(0x165CF1F0)

inline static constexpr unsigned int JJJGAICFKMK_TypeDefinitionIndex = 78866;

class JJJGAICFKMK : public ::System::Object
{
public:
	::System::Collections::Generic::List_1<::DOJGOEMGOBH*>* HOBIJLKCGKG; // 0x10
	::System::Collections::Generic::List_1<::DOJGOEMGOBH*>* FLDMHJKGHAJ; // 0x18
	::System::Boolean AABIBKGMEOD; // 0x20

	::System::Void _ctor()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + JJJGAICFKMK__CTOR_OFFSET))(this);
	}

	::System::Void LNGEAACMLEP(::System::Single HILCHFMJCHO)
	{
		return ((::System::Void(*)(::PVOID, ::System::Single))((::PBYTE)hIl2Cpp + JJJGAICFKMK_LNGEAACMLEP_OFFSET))(this, HILCHFMJCHO);
	}

	::System::Void IJOCNDNGMCE(::DOJGOEMGOBH* CEOHPKEJHHM)
	{
		return ((::System::Void(*)(::PVOID, ::DOJGOEMGOBH*))((::PBYTE)hIl2Cpp + JJJGAICFKMK_IJOCNDNGMCE_OFFSET))(this, CEOHPKEJHHM);
	}

	::System::Void JMCELOJOLEB(::DOJGOEMGOBH* CEOHPKEJHHM)
	{
		return ((::System::Void(*)(::PVOID, ::DOJGOEMGOBH*))((::PBYTE)hIl2Cpp + JJJGAICFKMK_JMCELOJOLEB_OFFSET))(this, CEOHPKEJHHM);
	}
};
