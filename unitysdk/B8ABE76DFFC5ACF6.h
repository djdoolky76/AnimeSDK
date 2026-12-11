#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/miHoYo/HYG/Performance/ProcessNode.h"
#include "unitysdk/miHoYo/HYG/Entities/Entity.h"

namespace miHoYo::HYG::Performance { class CfgLocalEntity; }
namespace miHoYo::HYG::Performance { class CfgPerformanceNode; }

#define B8ABE76DFFC5ACF6_AB78FDD64D84D782_OFFSET UNITYSDK_OFFSET(0xC3C22E0)
#define B8ABE76DFFC5ACF6_B7F01CD2DA07EA8C_OFFSET UNITYSDK_OFFSET(0xC3C1960)
#define B8ABE76DFFC5ACF6_B7F84C153811110C_OFFSET UNITYSDK_OFFSET(0xC3C25B0)
#define B8ABE76DFFC5ACF6_B9CB72E956943F4E_OFFSET UNITYSDK_OFFSET(0xC3C2490)
#define B8ABE76DFFC5ACF6_BE0943A7ADF7AAAF_OFFSET UNITYSDK_OFFSET(0xC3C25C0)
#define B8ABE76DFFC5ACF6_E0E017132A3AE99D_OFFSET UNITYSDK_OFFSET(0xC3C1890)
#define B8ABE76DFFC5ACF6_E7664751FBD1B55C_OFFSET UNITYSDK_OFFSET(0xC3C25E0)
#define B8ABE76DFFC5ACF6_F062A72C76D23DBA_OFFSET UNITYSDK_OFFSET(0xC3C25A0)
#define B8ABE76DFFC5ACF6__CTOR_OFFSET UNITYSDK_OFFSET(0xC3C1820)

inline static constexpr unsigned int B8ABE76DFFC5ACF6_TypeDefinitionIndex = 12668;

class B8ABE76DFFC5ACF6 : public ::miHoYo::HYG::Performance::ProcessNode
{
public:
	::miHoYo::HYG::Performance::CfgLocalEntity* A3BB5A6138E141F5; // 0x40

	::System::Void _ctor(::miHoYo::HYG::Performance::CfgPerformanceNode* A9FF222B598023D1)
	{
		return ((::System::Void(*)(::PVOID, ::miHoYo::HYG::Performance::CfgPerformanceNode*))((::PBYTE)hIl2Cpp + B8ABE76DFFC5ACF6__CTOR_OFFSET))(this, A9FF222B598023D1);
	}

	::System::Void E0E017132A3AE99D()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + B8ABE76DFFC5ACF6_E0E017132A3AE99D_OFFSET))(this);
	}

	::System::Void B7F01CD2DA07EA8C()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + B8ABE76DFFC5ACF6_B7F01CD2DA07EA8C_OFFSET))(this);
	}

	::System::Void B9CB72E956943F4E(::miHoYo::HYG::Entities::Entity EE32B1CCBFAD5A5B)
	{
		return ((::System::Void(*)(::PVOID, ::miHoYo::HYG::Entities::Entity))((::PBYTE)hIl2Cpp + B8ABE76DFFC5ACF6_B9CB72E956943F4E_OFFSET))(this, EE32B1CCBFAD5A5B);
	}

	::System::Void F062A72C76D23DBA()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + B8ABE76DFFC5ACF6_F062A72C76D23DBA_OFFSET))(this);
	}

	::System::Void B7F84C153811110C()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + B8ABE76DFFC5ACF6_B7F84C153811110C_OFFSET))(this);
	}

	::System::Void BE0943A7ADF7AAAF()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + B8ABE76DFFC5ACF6_BE0943A7ADF7AAAF_OFFSET))(this);
	}

	static ::System::Void AB78FDD64D84D782(::miHoYo::HYG::Entities::Entity EE32B1CCBFAD5A5B)
	{
		return ((::System::Void(*)(::miHoYo::HYG::Entities::Entity))((::PBYTE)hIl2Cpp + B8ABE76DFFC5ACF6_AB78FDD64D84D782_OFFSET))(EE32B1CCBFAD5A5B);
	}

	::System::Void E7664751FBD1B55C()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + B8ABE76DFFC5ACF6_E7664751FBD1B55C_OFFSET))(this);
	}
};
