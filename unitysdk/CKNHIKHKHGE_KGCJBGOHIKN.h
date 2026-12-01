#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/System/Object.h"

class CKNHIKHKHGE;
class HBDFBAAJOJC;
namespace System { class Action; }
namespace System { class Exception; }
namespace System { template <typename T> class Action_1; }
namespace System::Collections::Generic { template <typename T> class IReadOnlyList_1; }

#define CKNHIKHKHGE_KGCJBGOHIKN_ANNNMPHDDBG_OFFSET UNITYSDK_OFFSET(0x205A6650)
#define CKNHIKHKHGE_KGCJBGOHIKN_CJEFPECIMMI_OFFSET UNITYSDK_OFFSET(0x205A64F0)
#define CKNHIKHKHGE_KGCJBGOHIKN_DHICIBHJBOH_OFFSET UNITYSDK_OFFSET(0x205A6620)
#define CKNHIKHKHGE_KGCJBGOHIKN__CTOR_OFFSET UNITYSDK_OFFSET(0x205A64E0)

inline static constexpr unsigned int CKNHIKHKHGE_KGCJBGOHIKN_TypeDefinitionIndex = 8120;

class CKNHIKHKHGE_KGCJBGOHIKN : public ::System::Object
{
public:
	::CKNHIKHKHGE* FNBOEMNMCMG; // 0x10
	::System::Action* GDOGEABLGGD; // 0x18
	::System::Action_1<::System::Exception*>* DKNPACKFMGM; // 0x20
	::System::Action_1<::System::Exception*>* CGHIFLPNBPN; // 0x28
	::System::Collections::Generic::IReadOnlyList_1<::HBDFBAAJOJC*>* IENLBFJLPPA; // 0x30
	::System::Int32 BIOCAHKFBAA; // 0x38

	::System::Void _ctor()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + CKNHIKHKHGE_KGCJBGOHIKN__CTOR_OFFSET))(this);
	}

	::System::Void CJEFPECIMMI()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + CKNHIKHKHGE_KGCJBGOHIKN_CJEFPECIMMI_OFFSET))(this);
	}

	::System::Void DHICIBHJBOH()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + CKNHIKHKHGE_KGCJBGOHIKN_DHICIBHJBOH_OFFSET))(this);
	}

	::System::Void ANNNMPHDDBG(::System::Exception* DLJMODDIHLD)
	{
		return ((::System::Void(*)(::PVOID, ::System::Exception*))((::PBYTE)hIl2Cpp + CKNHIKHKHGE_KGCJBGOHIKN_ANNNMPHDDBG_OFFSET))(this, DLJMODDIHLD);
	}
};
