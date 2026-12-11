#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/System/Object.h"
#include "unitysdk/miHoYo/HYG/Entities/ToolPosture.h"
#include "unitysdk/BF087154DCA71FF2.h"
#include "unitysdk/miHoYo/HYG/RepSerializeDeltaContext.h"

namespace miHoYo::HYG { class RepSerializeContext; }

#define F580B87A77E03974_A1348E229CCFC584_OFFSET UNITYSDK_OFFSET(0x9C08C20)
#define F580B87A77E03974_AA7A21CB8220D793_OFFSET UNITYSDK_OFFSET(0x9C08B40)
#define F580B87A77E03974_B629189BA2DF58E9_OFFSET UNITYSDK_OFFSET(0x9C085D0)
#define F580B87A77E03974_BCDFC59ACF570A8C_OFFSET UNITYSDK_OFFSET(0x9C08710)
#define F580B87A77E03974_BF237D71814E0515_OFFSET UNITYSDK_OFFSET(0x9C08440)
#define F580B87A77E03974_E4AF05C1649F25D2_OFFSET UNITYSDK_OFFSET(0x9C08DF0)
#define F580B87A77E03974_E851F6771EC33B1A_OFFSET UNITYSDK_OFFSET(0x9C087B0)
#define F580B87A77E03974_E98D5D3DFCCE7368_OFFSET UNITYSDK_OFFSET(0x9C09030)
#define F580B87A77E03974_F272D6080B24EF60_OFFSET UNITYSDK_OFFSET(0x9C08D50)
#define F580B87A77E03974__CCTOR_OFFSET UNITYSDK_OFFSET(0x9C09010)
#define F580B87A77E03974__CTOR_OFFSET UNITYSDK_OFFSET(0x9C08B30)

inline static constexpr unsigned int F580B87A77E03974_TypeDefinitionIndex = 22454;

class F580B87A77E03974 : public ::System::Object
{
public:
	static ::System::Boolean* StaticGet_E75E62552BAEF7C8()
	{
		return (::System::Boolean*)Il2CppClass::FromTypeDefinitionIndex(F580B87A77E03974_TypeDefinitionIndex)->GetStaticField(0x6B5C, 1);
	}
	::miHoYo::HYG::Entities::ToolPosture ECB34756C7B1AA62; // 0x10

	::System::Void _ctor()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + F580B87A77E03974__CTOR_OFFSET))(this);
	}

	static ::System::Void _cctor()
	{
		return ((::System::Void(*)())((::PBYTE)hIl2Cpp + F580B87A77E03974__CCTOR_OFFSET))();
	}

	static ::System::Boolean BF237D71814E0515()
	{
		return ((::System::Boolean(*)())((::PBYTE)hIl2Cpp + F580B87A77E03974_BF237D71814E0515_OFFSET))();
	}

	::System::Void B629189BA2DF58E9(::miHoYo::HYG::RepSerializeContext* B3A520062982CAA4)
	{
		return ((::System::Void(*)(::PVOID, ::miHoYo::HYG::RepSerializeContext*))((::PBYTE)hIl2Cpp + F580B87A77E03974_B629189BA2DF58E9_OFFSET))(this, B3A520062982CAA4);
	}

	::System::Void BCDFC59ACF570A8C()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + F580B87A77E03974_BCDFC59ACF570A8C_OFFSET))(this);
	}

	::System::Boolean E851F6771EC33B1A(::miHoYo::HYG::RepSerializeDeltaContext F54CE100B945EAEA, ::System::Boolean E47D7FF7C3DAACC7)
	{
		return ((::System::Boolean(*)(::PVOID, ::miHoYo::HYG::RepSerializeDeltaContext, ::System::Boolean))((::PBYTE)hIl2Cpp + F580B87A77E03974_E851F6771EC33B1A_OFFSET))(this, F54CE100B945EAEA, E47D7FF7C3DAACC7);
	}

	static ::System::Boolean AA7A21CB8220D793(::System::UInt32 A798D77589A1327C, ::miHoYo::HYG::Entities::ToolPosture F1CFACF919470E5B)
	{
		return ((::System::Boolean(*)(::System::UInt32, ::miHoYo::HYG::Entities::ToolPosture))((::PBYTE)hIl2Cpp + F580B87A77E03974_AA7A21CB8220D793_OFFSET))(A798D77589A1327C, F1CFACF919470E5B);
	}

	::System::Void A1348E229CCFC584(::miHoYo::HYG::RepSerializeContext* B3A520062982CAA4)
	{
		return ((::System::Void(*)(::PVOID, ::miHoYo::HYG::RepSerializeContext*))((::PBYTE)hIl2Cpp + F580B87A77E03974_A1348E229CCFC584_OFFSET))(this, B3A520062982CAA4);
	}

	::System::Void F272D6080B24EF60(::miHoYo::HYG::Entities::ToolPosture F1CFACF919470E5B)
	{
		return ((::System::Void(*)(::PVOID, ::miHoYo::HYG::Entities::ToolPosture))((::PBYTE)hIl2Cpp + F580B87A77E03974_F272D6080B24EF60_OFFSET))(this, F1CFACF919470E5B);
	}

	::BF087154DCA71FF2 E4AF05C1649F25D2(::BF087154DCA71FF2 A56D307E57533B83)
	{
		return ((::BF087154DCA71FF2(*)(::PVOID, ::BF087154DCA71FF2))((::PBYTE)hIl2Cpp + F580B87A77E03974_E4AF05C1649F25D2_OFFSET))(this, A56D307E57533B83);
	}

	::System::Void E98D5D3DFCCE7368(::miHoYo::HYG::RepSerializeContext* B8025DF1FB0FB262)
	{
		return ((::System::Void(*)(::PVOID, ::miHoYo::HYG::RepSerializeContext*))((::PBYTE)hIl2Cpp + F580B87A77E03974_E98D5D3DFCCE7368_OFFSET))(this, B8025DF1FB0FB262);
	}
};
