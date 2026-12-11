#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/miHoYo/HYG/Performance/ProcessNode.h"

namespace miHoYo::HYG::Performance { class CfgBlackScreen; }
namespace miHoYo::HYG::Performance { class CfgPerformanceNode; }

#define EC8A6D6E38AB53B7_B7A8028C532ECBD7_OFFSET UNITYSDK_OFFSET(0xC4A85D0)
#define EC8A6D6E38AB53B7_B7F01CD2DA07EA8C_OFFSET UNITYSDK_OFFSET(0xC4A7F10)
#define EC8A6D6E38AB53B7_B8E9148B575E8265_OFFSET UNITYSDK_OFFSET(0xC4A8710)
#define EC8A6D6E38AB53B7_BBF3A4EDD545B641_OFFSET UNITYSDK_OFFSET(0xC4A8510)
#define EC8A6D6E38AB53B7_BE0943A7ADF7AAAF_OFFSET UNITYSDK_OFFSET(0xC4A8480)
#define EC8A6D6E38AB53B7_E0E017132A3AE99D_OFFSET UNITYSDK_OFFSET(0xC4A8720)
#define EC8A6D6E38AB53B7_F062A72C76D23DBA_OFFSET UNITYSDK_OFFSET(0xC4A8500)
#define EC8A6D6E38AB53B7__CTOR_OFFSET UNITYSDK_OFFSET(0xC4A8490)

inline static constexpr unsigned int EC8A6D6E38AB53B7_TypeDefinitionIndex = 13062;

class EC8A6D6E38AB53B7 : public ::miHoYo::HYG::Performance::ProcessNode
{
public:
	::miHoYo::HYG::Performance::CfgBlackScreen* A3BB5A6138E141F5; // 0x40

	::System::Void _ctor(::miHoYo::HYG::Performance::CfgPerformanceNode* A9FF222B598023D1)
	{
		return ((::System::Void(*)(::PVOID, ::miHoYo::HYG::Performance::CfgPerformanceNode*))((::PBYTE)hIl2Cpp + EC8A6D6E38AB53B7__CTOR_OFFSET))(this, A9FF222B598023D1);
	}

	::System::Void B7F01CD2DA07EA8C()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + EC8A6D6E38AB53B7_B7F01CD2DA07EA8C_OFFSET))(this);
	}

	::System::Void BE0943A7ADF7AAAF()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + EC8A6D6E38AB53B7_BE0943A7ADF7AAAF_OFFSET))(this);
	}

	::System::Void F062A72C76D23DBA()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + EC8A6D6E38AB53B7_F062A72C76D23DBA_OFFSET))(this);
	}

	::System::Boolean BBF3A4EDD545B641()
	{
		return ((::System::Boolean(*)(::PVOID))((::PBYTE)hIl2Cpp + EC8A6D6E38AB53B7_BBF3A4EDD545B641_OFFSET))(this);
	}

	::System::Void B7A8028C532ECBD7()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + EC8A6D6E38AB53B7_B7A8028C532ECBD7_OFFSET))(this);
	}

	::System::Void B8E9148B575E8265()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + EC8A6D6E38AB53B7_B8E9148B575E8265_OFFSET))(this);
	}

	::System::Void E0E017132A3AE99D()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + EC8A6D6E38AB53B7_E0E017132A3AE99D_OFFSET))(this);
	}
};
