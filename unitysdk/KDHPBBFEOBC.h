#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/ECCFMEHIEJK.h"
#include "unitysdk/System/Object.h"

namespace UnityEngine { class AnimationCurve; }

#define KDHPBBFEOBC_CHJNLPFIIMA_OFFSET UNITYSDK_OFFSET(0x15B46F00)
#define KDHPBBFEOBC_DKHEDDNAGEC_OFFSET UNITYSDK_OFFSET(0x15B470E0)
#define KDHPBBFEOBC_EDBCNNNPDBA_OFFSET UNITYSDK_OFFSET(0x15B46E30)
#define KDHPBBFEOBC_FHEKCJFIHPM_OFFSET UNITYSDK_OFFSET(0x15B46FF0)
#define KDHPBBFEOBC_MHGIDGOENNI_OFFSET UNITYSDK_OFFSET(0x15B46EA0)
#define KDHPBBFEOBC_PMBDLLKAHCH_OFFSET UNITYSDK_OFFSET(0x15B46EF0)
#define KDHPBBFEOBC__CTOR_OFFSET UNITYSDK_OFFSET(0x15B46E20)

inline static constexpr unsigned int KDHPBBFEOBC_TypeDefinitionIndex = 53607;

class KDHPBBFEOBC : public ::System::Object
{
public:
	::ECCFMEHIEJK GDADEPACDHO; // 0x10
	::System::Single JDMBGKJBIAK; // 0x18
	::System::Single EFPCOEKOGNJ; // 0x1C
	::System::Boolean _MBFBKMGFDMJ_k__BackingField; // 0x20
	::System::Byte _padding0[0x3];
	::System::Single FBFBPFFCACE; // 0x24

	::System::Void _ctor()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + KDHPBBFEOBC__CTOR_OFFSET))(this);
	}

	::System::Void EDBCNNNPDBA()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + KDHPBBFEOBC_EDBCNNNPDBA_OFFSET))(this);
	}

	::System::Void PMBDLLKAHCH(::System::Boolean HNKPIJBBEMN)
	{
		return ((::System::Void(*)(::PVOID, ::System::Boolean))((::PBYTE)hIl2Cpp + KDHPBBFEOBC_PMBDLLKAHCH_OFFSET))(this, HNKPIJBBEMN);
	}

	::System::Single CHJNLPFIIMA(::System::Single JIFKLPMPILA)
	{
		return ((::System::Single(*)(::PVOID, ::System::Single))((::PBYTE)hIl2Cpp + KDHPBBFEOBC_CHJNLPFIIMA_OFFSET))(this, JIFKLPMPILA);
	}

	::System::Void FHEKCJFIHPM(::System::Single CBADIGMIIOE, ::System::Single HNADDAHLIFJ, ::UnityEngine::AnimationCurve* KGODOGFKCCK)
	{
		return ((::System::Void(*)(::PVOID, ::System::Single, ::System::Single, ::UnityEngine::AnimationCurve*))((::PBYTE)hIl2Cpp + KDHPBBFEOBC_FHEKCJFIHPM_OFFSET))(this, CBADIGMIIOE, HNADDAHLIFJ, KGODOGFKCCK);
	}

	::System::Boolean DKHEDDNAGEC()
	{
		return ((::System::Boolean(*)(::PVOID))((::PBYTE)hIl2Cpp + KDHPBBFEOBC_DKHEDDNAGEC_OFFSET))(this);
	}

	::System::Void MHGIDGOENNI()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + KDHPBBFEOBC_MHGIDGOENNI_OFFSET))(this);
	}
};
