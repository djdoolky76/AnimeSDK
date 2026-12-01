#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/NGLIOGAOFGH_1.h"
#include "unitysdk/System/ValueType.h"
#include "unitysdk/FHICIMEDKCI_1.h"

#define JALEEDMLKJH_IHCLLNJNJHG_ICCHBMNDLOF_OFFSET UNITYSDK_OFFSET(0x7DEB50)
#define JALEEDMLKJH_IHCLLNJNJHG_OCBKAGJIFII_OFFSET UNITYSDK_OFFSET(0x7DEC40)
#define JALEEDMLKJH_IHCLLNJNJHG_OKKHEFHAOML_OFFSET UNITYSDK_OFFSET(0x7DEC30)

inline static constexpr unsigned int JALEEDMLKJH_IHCLLNJNJHG_TypeDefinitionIndex = 90076;

struct alignas(8) JALEEDMLKJH_IHCLLNJNJHG
{
	::NGLIOGAOFGH_1<::System::Boolean> FKFMMNAJKIE; // 0x10
	::System::Byte _padding0[0x4];
	::System::Single PMGJMENFPDL; // 0x1C
	::System::Single EEDFAAANEGE; // 0x20
	::System::Single KPGGGGMBMFF; // 0x24

	::System::Single ICCHBMNDLOF()
	{
		return ((::System::Single(*)(::PVOID))((::PBYTE)hIl2Cpp + JALEEDMLKJH_IHCLLNJNJHG_ICCHBMNDLOF_OFFSET))(this);
	}

	::System::Void OKKHEFHAOML(::FHICIMEDKCI_1<::System::Boolean>& HGFFNMFAPJI, ::System::Single FAFCNLDKOPB, ::System::Single LFCPOOEIKPI, ::System::Single JIFKLPMPILA)
	{
		return ((::System::Void(*)(::PVOID, ::FHICIMEDKCI_1<::System::Boolean>&, ::System::Single, ::System::Single, ::System::Single))((::PBYTE)hIl2Cpp + JALEEDMLKJH_IHCLLNJNJHG_OKKHEFHAOML_OFFSET))(this, HGFFNMFAPJI, FAFCNLDKOPB, LFCPOOEIKPI, JIFKLPMPILA);
	}

	::System::Void OCBKAGJIFII()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + JALEEDMLKJH_IHCLLNJNJHG_OCBKAGJIFII_OFFSET))(this);
	}
};
