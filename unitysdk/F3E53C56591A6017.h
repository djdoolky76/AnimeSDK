#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/A3BAB837093FF47F.h"
#include "unitysdk/miHoYo/HYG/Entities/Entity.h"
#include "unitysdk/miHoYo/HYG/Tile/TVector2Int.h"

namespace System { class Object; }
namespace System::Collections::Generic { template <typename T1, typename T2> class Dictionary_2; }
namespace System::Collections::Generic { template <typename T> class List_1; }

#define F3E53C56591A6017_A006B3B43FB08A75_OFFSET UNITYSDK_OFFSET(0xCD126B0)
#define F3E53C56591A6017_AAF6F7449369C67D_OFFSET UNITYSDK_OFFSET(0xCD143E0)
#define F3E53C56591A6017_B3F5649F905807A0_OFFSET UNITYSDK_OFFSET(0xCD14980)
#define F3E53C56591A6017_B7355FBADDF2BD2C_OFFSET UNITYSDK_OFFSET(0xCD132F0)
#define F3E53C56591A6017_B8FF0B11B9B87D96_OFFSET UNITYSDK_OFFSET(0xCD14210)
#define F3E53C56591A6017_BADDD21668EA8F40_OFFSET UNITYSDK_OFFSET(0xCD14200)
#define F3E53C56591A6017_BCDFC59ACF570A8C_OFFSET UNITYSDK_OFFSET(0xCD12420)
#define F3E53C56591A6017_E01ABC239F0E88C1_OFFSET UNITYSDK_OFFSET(0xCD12370)
#define F3E53C56591A6017_F86C5D467503C278_OFFSET UNITYSDK_OFFSET(0xCD13250)
#define F3E53C56591A6017__CTOR_OFFSET UNITYSDK_OFFSET(0xCD14220)

inline static constexpr unsigned int F3E53C56591A6017_TypeDefinitionIndex = 16091;

class F3E53C56591A6017 : public ::A3BAB837093FF47F
{
public:
	::System::Collections::Generic::List_1<::miHoYo::HYG::Entities::Entity>* A1C66C1590A3303E; // 0x28
	::System::Collections::Generic::List_1<::System::Object*>* A61FD61CADF1BF74; // 0x30
	::System::Collections::Generic::Dictionary_2<::System::UInt64, ::System::Object*>* E2BEAE0112F74ABE; // 0x38
	::System::Collections::Generic::Dictionary_2<::System::UInt64, ::System::Object*>* FE6AD33C9E3ABAE6; // 0x40
	::miHoYo::HYG::Tile::TVector2Int E2D245A6E5455B5D; // 0x48
	::miHoYo::HYG::Entities::Entity A9177DDF8C3E0C7A; // 0x50

	::System::Void _ctor()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + F3E53C56591A6017__CTOR_OFFSET))(this);
	}

	::System::Void E01ABC239F0E88C1()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + F3E53C56591A6017_E01ABC239F0E88C1_OFFSET))(this);
	}

	::System::Void A006B3B43FB08A75()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + F3E53C56591A6017_A006B3B43FB08A75_OFFSET))(this);
	}

	::System::Void F86C5D467503C278()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + F3E53C56591A6017_F86C5D467503C278_OFFSET))(this);
	}

	::System::Void B7355FBADDF2BD2C()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + F3E53C56591A6017_B7355FBADDF2BD2C_OFFSET))(this);
	}

	::System::Void BADDD21668EA8F40()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + F3E53C56591A6017_BADDD21668EA8F40_OFFSET))(this);
	}

	::System::Void B8FF0B11B9B87D96()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + F3E53C56591A6017_B8FF0B11B9B87D96_OFFSET))(this);
	}

	::System::Boolean AAF6F7449369C67D()
	{
		return ((::System::Boolean(*)(::PVOID))((::PBYTE)hIl2Cpp + F3E53C56591A6017_AAF6F7449369C67D_OFFSET))(this);
	}

	::System::Void BCDFC59ACF570A8C()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + F3E53C56591A6017_BCDFC59ACF570A8C_OFFSET))(this);
	}

	::System::Void B3F5649F905807A0()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + F3E53C56591A6017_B3F5649F905807A0_OFFSET))(this);
	}
};
