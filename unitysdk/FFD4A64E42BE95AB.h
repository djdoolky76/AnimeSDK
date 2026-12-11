#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/miHoYo/HYG/Network/NetProcessBase.h"
#include "unitysdk/miHoYo/HYG/Network/SERVER_TYPE.h"

namespace Proto { class RegionInfo; }
namespace System { class String; }
namespace System::Collections { class IEnumerator; }
namespace System::Collections::Generic { template <typename T1, typename T2> class Dictionary_2; }
namespace miHoYo::HYG::Network { class NetManager; }

#define FFD4A64E42BE95AB_A4645986C52619C7_OFFSET UNITYSDK_OFFSET(0xB44EB30)
#define FFD4A64E42BE95AB_A5374302A8AE07C1_OFFSET UNITYSDK_OFFSET(0xB44EEC0)
#define FFD4A64E42BE95AB_B973BED23CE36160_OFFSET UNITYSDK_OFFSET(0xB44F090)
#define FFD4A64E42BE95AB_ECCE3C60825D1E48_OFFSET UNITYSDK_OFFSET(0xB44EED0)
#define FFD4A64E42BE95AB_ECFE4AE5859A4F4A_OFFSET UNITYSDK_OFFSET(0xB44E870)
#define FFD4A64E42BE95AB_F0E5EC324C5583D4_OFFSET UNITYSDK_OFFSET(0xB44E9A0)
#define FFD4A64E42BE95AB_F1180B8765D9808D_OFFSET UNITYSDK_OFFSET(0xB44EC70)
#define FFD4A64E42BE95AB_F503FB5D48D9095F_OFFSET UNITYSDK_OFFSET(0xB44F4F0)
#define FFD4A64E42BE95AB_FB914D423946F9B6_OFFSET UNITYSDK_OFFSET(0xB44EB40)
#define FFD4A64E42BE95AB_FC84FF03317EFF14_OFFSET UNITYSDK_OFFSET(0xB44EA40)
#define FFD4A64E42BE95AB__CTOR_OFFSET UNITYSDK_OFFSET(0xB44E920)

inline static constexpr unsigned int FFD4A64E42BE95AB_TypeDefinitionIndex = 909;

class FFD4A64E42BE95AB : public ::miHoYo::HYG::Network::NetProcessBase
{
public:
	// static const ::System::String* B28292E7FF6139C8; // 0x0
	// static const ::System::String* F6733741CDE77850; // 0x0
	::System::String* A4A75F2302AC1537; // 0x40
	::System::Collections::Generic::Dictionary_2<::miHoYo::HYG::Network::SERVER_TYPE, ::System::String*>* ECC88487E4D50924; // 0x48
	::miHoYo::HYG::Network::SERVER_TYPE E3D817CA1812A0D5; // 0x50

	::System::Void _ctor(::miHoYo::HYG::Network::NetManager* E2A7541B53137C75, ::System::UInt32 AE26D563E3B1BDCE)
	{
		return ((::System::Void(*)(::PVOID, ::miHoYo::HYG::Network::NetManager*, ::System::UInt32))((::PBYTE)hIl2Cpp + FFD4A64E42BE95AB__CTOR_OFFSET))(this, E2A7541B53137C75, AE26D563E3B1BDCE);
	}

	::System::Boolean ECFE4AE5859A4F4A()
	{
		return ((::System::Boolean(*)(::PVOID))((::PBYTE)hIl2Cpp + FFD4A64E42BE95AB_ECFE4AE5859A4F4A_OFFSET))(this);
	}

	::System::Void F0E5EC324C5583D4()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + FFD4A64E42BE95AB_F0E5EC324C5583D4_OFFSET))(this);
	}

	::System::Collections::IEnumerator* FC84FF03317EFF14()
	{
		return ((::System::Collections::IEnumerator*(*)(::PVOID))((::PBYTE)hIl2Cpp + FFD4A64E42BE95AB_FC84FF03317EFF14_OFFSET))(this);
	}

	::System::Void A4645986C52619C7()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + FFD4A64E42BE95AB_A4645986C52619C7_OFFSET))(this);
	}

	::System::Boolean FB914D423946F9B6(::Proto::RegionInfo* F894BA7418984191, ::System::String*& EE6251EF4400A2D9)
	{
		return ((::System::Boolean(*)(::PVOID, ::Proto::RegionInfo*, ::System::String*&))((::PBYTE)hIl2Cpp + FFD4A64E42BE95AB_FB914D423946F9B6_OFFSET))(this, F894BA7418984191, EE6251EF4400A2D9);
	}

	::System::String* F1180B8765D9808D(::Proto::RegionInfo* BBCDB452A2F0979A)
	{
		return ((::System::String*(*)(::PVOID, ::Proto::RegionInfo*))((::PBYTE)hIl2Cpp + FFD4A64E42BE95AB_F1180B8765D9808D_OFFSET))(this, BBCDB452A2F0979A);
	}

	::System::Void A5374302A8AE07C1()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + FFD4A64E42BE95AB_A5374302A8AE07C1_OFFSET))(this);
	}

	::System::Void ECCE3C60825D1E48()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + FFD4A64E42BE95AB_ECCE3C60825D1E48_OFFSET))(this);
	}

	::System::Void B973BED23CE36160()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + FFD4A64E42BE95AB_B973BED23CE36160_OFFSET))(this);
	}

	static ::Il2CppArray<::System::Byte>* F503FB5D48D9095F(::Il2CppArray<::System::Byte>* F08353DEB9594E07)
	{
		return ((::Il2CppArray<::System::Byte>*(*)(::Il2CppArray<::System::Byte>*))((::PBYTE)hIl2Cpp + FFD4A64E42BE95AB_F503FB5D48D9095F_OFFSET))(F08353DEB9594E07);
	}
};
