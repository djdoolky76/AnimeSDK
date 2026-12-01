#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/EFMNFHEMMBN.h"
#include "unitysdk/EFOGHJBMEJN.h"
#include "unitysdk/System/Object.h"

class GNEEBBIFKFK_LBPJEGLPJFP;
namespace System { class Action; }

#define GNEEBBIFKFK_MHBCIPHHCFH_LECLCNDMCIE_OFFSET UNITYSDK_OFFSET(0x14602880)
#define GNEEBBIFKFK_MHBCIPHHCFH_ODLFGIMHFDH_OFFSET UNITYSDK_OFFSET(0x146027E0)
#define GNEEBBIFKFK_MHBCIPHHCFH__CTOR_OFFSET UNITYSDK_OFFSET(0x146027D0)

inline static constexpr unsigned int GNEEBBIFKFK_MHBCIPHHCFH_TypeDefinitionIndex = 74465;

class GNEEBBIFKFK_MHBCIPHHCFH : public ::System::Object
{
public:
	::EFOGHJBMEJN BALFMAJNOPK; // 0x10
	::EFMNFHEMMBN GNHGOFLMKKM; // 0x40
	::System::Action* GDOGEABLGGD; // 0x68
	::GNEEBBIFKFK_LBPJEGLPJFP* JOKIHLJDNPP; // 0x70
	::System::UInt32 KHLCJCPMLNO; // 0x78
	::System::Int32 HPCCHEPHLNE; // 0x7C
	::System::Boolean EGPLAJGDBEJ; // 0x80
	::System::Boolean BGMNFGPAMNC; // 0x81
	::System::Byte _padding0[0x2];
	::System::Single EEBELIHAKNN; // 0x84

	::System::Void _ctor()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + GNEEBBIFKFK_MHBCIPHHCFH__CTOR_OFFSET))(this);
	}

	::System::Void ODLFGIMHFDH()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + GNEEBBIFKFK_MHBCIPHHCFH_ODLFGIMHFDH_OFFSET))(this);
	}

	::System::Void LECLCNDMCIE()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + GNEEBBIFKFK_MHBCIPHHCFH_LECLCNDMCIE_OFFSET))(this);
	}
};
