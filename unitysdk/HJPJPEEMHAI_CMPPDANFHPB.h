#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/PFGAMMFBDPA.h"
#include "unitysdk/System/Object.h"

class JIPOKGAFNAO;
namespace System { class EventArgs; }
namespace System { template <typename T1, typename T2> class Func_2; }

#define HJPJPEEMHAI_CMPPDANFHPB_IPKIAGJFLGM_OFFSET UNITYSDK_OFFSET(0xD003C70)
#define HJPJPEEMHAI_CMPPDANFHPB_LKBPMCBPBAM_OFFSET UNITYSDK_OFFSET(0xD003B20)
#define HJPJPEEMHAI_CMPPDANFHPB__CTOR_OFFSET UNITYSDK_OFFSET(0xD003B10)

inline static constexpr unsigned int HJPJPEEMHAI_CMPPDANFHPB_TypeDefinitionIndex = 57949;

class HJPJPEEMHAI_CMPPDANFHPB : public ::System::Object
{
public:
	::System::Func_2<::System::EventArgs*, ::System::Boolean>* NPEFLCBKFDP; // 0x10
	::JIPOKGAFNAO* MHHECCPBKIE; // 0x18
	::PFGAMMFBDPA EEAIDMLFMIM; // 0x20

	::System::Void _ctor()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + HJPJPEEMHAI_CMPPDANFHPB__CTOR_OFFSET))(this);
	}

	::System::Void LKBPMCBPBAM()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + HJPJPEEMHAI_CMPPDANFHPB_LKBPMCBPBAM_OFFSET))(this);
	}

	::System::Void IPKIAGJFLGM(::System::EventArgs* JKPKOLGAMFD)
	{
		return ((::System::Void(*)(::PVOID, ::System::EventArgs*))((::PBYTE)hIl2Cpp + HJPJPEEMHAI_CMPPDANFHPB_IPKIAGJFLGM_OFFSET))(this, JKPKOLGAMFD);
	}
};
