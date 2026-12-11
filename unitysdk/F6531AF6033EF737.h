#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/miHoYo/HYG/Entities/Entity.h"
#include "unitysdk/miHoYo/HYG/Performance/ProcessNode.h"

namespace Proto { class AffairDispatchInfo; }
namespace System::Collections::Generic { template <typename T> class List_1; }
namespace miHoYo::HYG::Performance { class CfgPerformanceNode; }
namespace miHoYo::HYG::Performance { class CfgTriggerAffair; }

#define F6531AF6033EF737_AE5336129C2999E9_OFFSET UNITYSDK_OFFSET(0xC425A60)
#define F6531AF6033EF737_B097708B50668311_OFFSET UNITYSDK_OFFSET(0xC425F60)
#define F6531AF6033EF737_B7F01CD2DA07EA8C_OFFSET UNITYSDK_OFFSET(0xC426240)
#define F6531AF6033EF737_B8729C612CE7EC5F_OFFSET UNITYSDK_OFFSET(0xC426100)
#define F6531AF6033EF737_BE0943A7ADF7AAAF_OFFSET UNITYSDK_OFFSET(0xC426110)
#define F6531AF6033EF737_E0E017132A3AE99D_OFFSET UNITYSDK_OFFSET(0xC425840)
#define F6531AF6033EF737_F062A72C76D23DBA_OFFSET UNITYSDK_OFFSET(0xC425A50)
#define F6531AF6033EF737_F237061187BAA812_OFFSET UNITYSDK_OFFSET(0xC426120)
#define F6531AF6033EF737__CTOR_OFFSET UNITYSDK_OFFSET(0xC4259E0)

inline static constexpr unsigned int F6531AF6033EF737_TypeDefinitionIndex = 12881;

class F6531AF6033EF737 : public ::miHoYo::HYG::Performance::ProcessNode
{
public:
	::miHoYo::HYG::Performance::CfgTriggerAffair* A3BB5A6138E141F5; // 0x40
	::miHoYo::HYG::Entities::Entity E7945D9C34D00D82; // 0x48

	::System::Void _ctor(::miHoYo::HYG::Performance::CfgPerformanceNode* A9FF222B598023D1)
	{
		return ((::System::Void(*)(::PVOID, ::miHoYo::HYG::Performance::CfgPerformanceNode*))((::PBYTE)hIl2Cpp + F6531AF6033EF737__CTOR_OFFSET))(this, A9FF222B598023D1);
	}

	::System::Void E0E017132A3AE99D()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + F6531AF6033EF737_E0E017132A3AE99D_OFFSET))(this);
	}

	::System::Void F062A72C76D23DBA()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + F6531AF6033EF737_F062A72C76D23DBA_OFFSET))(this);
	}

	::System::Void AE5336129C2999E9(::System::Collections::Generic::List_1<::Proto::AffairDispatchInfo*>* A0AA1D5D7849A31D)
	{
		return ((::System::Void(*)(::PVOID, ::System::Collections::Generic::List_1<::Proto::AffairDispatchInfo*>*))((::PBYTE)hIl2Cpp + F6531AF6033EF737_AE5336129C2999E9_OFFSET))(this, A0AA1D5D7849A31D);
	}

	::System::Void B097708B50668311()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + F6531AF6033EF737_B097708B50668311_OFFSET))(this);
	}

	::System::Void B8729C612CE7EC5F()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + F6531AF6033EF737_B8729C612CE7EC5F_OFFSET))(this);
	}

	::System::Void BE0943A7ADF7AAAF()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + F6531AF6033EF737_BE0943A7ADF7AAAF_OFFSET))(this);
	}

	::System::Void F237061187BAA812(::System::UInt32 A798D77589A1327C)
	{
		return ((::System::Void(*)(::PVOID, ::System::UInt32))((::PBYTE)hIl2Cpp + F6531AF6033EF737_F237061187BAA812_OFFSET))(this, A798D77589A1327C);
	}

	::System::Void B7F01CD2DA07EA8C()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + F6531AF6033EF737_B7F01CD2DA07EA8C_OFFSET))(this);
	}
};
