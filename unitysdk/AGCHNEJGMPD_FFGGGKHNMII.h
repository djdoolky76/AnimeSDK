#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/EFOGHJBMEJN.h"
#include "unitysdk/System/Object.h"

class AGCHNEJGMPD_CMDLIODEOBP;
class LNODDJKDIEJ;
namespace System::Collections::Generic { template <typename T> class List_1; }

#define AGCHNEJGMPD_FFGGGKHNMII_INNIAMBMKMJ_OFFSET UNITYSDK_OFFSET(0x15AFFDA0)
#define AGCHNEJGMPD_FFGGGKHNMII_LELOPCEJABG_OFFSET UNITYSDK_OFFSET(0x15AFF8C0)
#define AGCHNEJGMPD_FFGGGKHNMII__CTOR_OFFSET UNITYSDK_OFFSET(0x15AFF8B0)

inline static constexpr unsigned int AGCHNEJGMPD_FFGGGKHNMII_TypeDefinitionIndex = 65325;

class AGCHNEJGMPD_FFGGGKHNMII : public ::System::Object
{
public:
	::EFOGHJBMEJN FKHLLHFNGEL; // 0x10
	::AGCHNEJGMPD_CMDLIODEOBP* LDGNLJEMLJP; // 0x40
	::EFOGHJBMEJN PHBIPJBHLHH; // 0x48
	::EFOGHJBMEJN BNIFFHOPBDG; // 0x78
	::System::Int32 GOOLBOANANG; // 0xA8

	::System::Void _ctor()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + AGCHNEJGMPD_FFGGGKHNMII__CTOR_OFFSET))(this);
	}

	::System::Void LELOPCEJABG(::System::Boolean GDNNCNNHOIB, ::System::Collections::Generic::List_1<::LNODDJKDIEJ*>* LHJCFMDGFBF)
	{
		return ((::System::Void(*)(::PVOID, ::System::Boolean, ::System::Collections::Generic::List_1<::LNODDJKDIEJ*>*))((::PBYTE)hIl2Cpp + AGCHNEJGMPD_FFGGGKHNMII_LELOPCEJABG_OFFSET))(this, GDNNCNNHOIB, LHJCFMDGFBF);
	}

	::System::Void INNIAMBMKMJ(::System::Boolean MDIDIAOPKEI, ::System::Collections::Generic::List_1<::LNODDJKDIEJ*>* HCKFGMGHFLF)
	{
		return ((::System::Void(*)(::PVOID, ::System::Boolean, ::System::Collections::Generic::List_1<::LNODDJKDIEJ*>*))((::PBYTE)hIl2Cpp + AGCHNEJGMPD_FFGGGKHNMII_INNIAMBMKMJ_OFFSET))(this, MDIDIAOPKEI, HCKFGMGHFLF);
	}
};
