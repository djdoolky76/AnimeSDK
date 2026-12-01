#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/System/Object.h"

class EDHHIOIJHKF;
class HBCPECCJDGP;
namespace System { class EventArgs; }
namespace System::Collections::Generic { template <typename T> class List_1; }

#define ENKFINJGKNM_GCGGANIBKLA_OFFSET UNITYSDK_OFFSET(0x14471FA0)
#define ENKFINJGKNM_IMKLNONCEMM_OFFSET UNITYSDK_OFFSET(0x14472180)
#define ENKFINJGKNM_JECCHPLOJIG_OFFSET UNITYSDK_OFFSET(0x14472800)
#define ENKFINJGKNM_PNKFOINAFMI_OFFSET UNITYSDK_OFFSET(0x14472480)
#define ENKFINJGKNM__CTOR_OFFSET UNITYSDK_OFFSET(0x14471F90)

inline static constexpr unsigned int ENKFINJGKNM_TypeDefinitionIndex = 74740;

class ENKFINJGKNM : public ::System::Object
{
public:
	::System::Collections::Generic::List_1<::HBCPECCJDGP*>* OEFKNFNNLAM; // 0x10
	::EDHHIOIJHKF* MOCAIMAKHHP; // 0x18
	::System::Boolean ABHPOAJPALP; // 0x20

	::System::Void _ctor(::EDHHIOIJHKF* MOCAIMAKHHP)
	{
		return ((::System::Void(*)(::PVOID, ::EDHHIOIJHKF*))((::PBYTE)hIl2Cpp + ENKFINJGKNM__CTOR_OFFSET))(this, MOCAIMAKHHP);
	}

	::System::Void IMKLNONCEMM(::System::EventArgs* JKPKOLGAMFD)
	{
		return ((::System::Void(*)(::PVOID, ::System::EventArgs*))((::PBYTE)hIl2Cpp + ENKFINJGKNM_IMKLNONCEMM_OFFSET))(this, JKPKOLGAMFD);
	}

	::System::Void GCGGANIBKLA()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + ENKFINJGKNM_GCGGANIBKLA_OFFSET))(this);
	}

	::System::Void JECCHPLOJIG()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + ENKFINJGKNM_JECCHPLOJIG_OFFSET))(this);
	}

	::System::Void PNKFOINAFMI()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + ENKFINJGKNM_PNKFOINAFMI_OFFSET))(this);
	}
};
