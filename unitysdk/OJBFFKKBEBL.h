#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/System/Object.h"

class EDIJEJCCGFM;
namespace MoleMole { class InLevelBuddyDataItem; }
namespace System { class String; }

#define OJBFFKKBEBL_GKOMLLOAEIE_OFFSET UNITYSDK_OFFSET(0x15901F40)
#define OJBFFKKBEBL_GMPGGJJMLHJ_OFFSET UNITYSDK_OFFSET(0x15902080)
#define OJBFFKKBEBL_JHLCPCOIAAH_OFFSET UNITYSDK_OFFSET(0x15901FE0)
#define OJBFFKKBEBL__CTOR_OFFSET UNITYSDK_OFFSET(0x15901F30)

inline static constexpr unsigned int OJBFFKKBEBL_TypeDefinitionIndex = 62432;

class OJBFFKKBEBL : public ::System::Object
{
public:
	::MoleMole::InLevelBuddyDataItem* LBGFLJBOFLD; // 0x10
	::EDIJEJCCGFM* IDCAEJHKFGM; // 0x18
	::System::Int32 PDKDJEEIKFD; // 0x20
	::System::Boolean FPPCGACFFID; // 0x24
	::System::Byte _padding0[0x3];
	::System::Int32 GFLEHPAKOLH; // 0x28

	::System::Void _ctor()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + OJBFFKKBEBL__CTOR_OFFSET))(this);
	}

	::System::Boolean GKOMLLOAEIE()
	{
		return ((::System::Boolean(*)(::PVOID))((::PBYTE)hIl2Cpp + OJBFFKKBEBL_GKOMLLOAEIE_OFFSET))(this);
	}

	::System::Boolean JHLCPCOIAAH()
	{
		return ((::System::Boolean(*)(::PVOID))((::PBYTE)hIl2Cpp + OJBFFKKBEBL_JHLCPCOIAAH_OFFSET))(this);
	}

	::System::String* GMPGGJJMLHJ()
	{
		return ((::System::String*(*)(::PVOID))((::PBYTE)hIl2Cpp + OJBFFKKBEBL_GMPGGJJMLHJ_OFFSET))(this);
	}
};
