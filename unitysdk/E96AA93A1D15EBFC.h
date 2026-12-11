#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/miHoYo/HYG/Network/NetProcessBase.h"

namespace System { class Object; }
namespace System::Collections { class IEnumerator; }
namespace miHoYo::HYG::Network { class NetManager; }

#define E96AA93A1D15EBFC_A4645986C52619C7_OFFSET UNITYSDK_OFFSET(0xCD42D20)
#define E96AA93A1D15EBFC_A5374302A8AE07C1_OFFSET UNITYSDK_OFFSET(0xCD42ED0)
#define E96AA93A1D15EBFC_AB1A0C7A49BBE0DF_OFFSET UNITYSDK_OFFSET(0xCD42B90)
#define E96AA93A1D15EBFC_B973BED23CE36160_OFFSET UNITYSDK_OFFSET(0xCD42A30)
#define E96AA93A1D15EBFC_BB4992C72CC7D65A_OFFSET UNITYSDK_OFFSET(0xCD42EC0)
#define E96AA93A1D15EBFC_ECCE3C60825D1E48_OFFSET UNITYSDK_OFFSET(0xCD42D30)
#define E96AA93A1D15EBFC_ECFE4AE5859A4F4A_OFFSET UNITYSDK_OFFSET(0xCD42990)
#define E96AA93A1D15EBFC_F0E5EC324C5583D4_OFFSET UNITYSDK_OFFSET(0xCD42AF0)
#define E96AA93A1D15EBFC_FC84FF03317EFF14_OFFSET UNITYSDK_OFFSET(0xCD42DD0)
#define E96AA93A1D15EBFC__CTOR_OFFSET UNITYSDK_OFFSET(0xCD42AD0)

inline static constexpr unsigned int E96AA93A1D15EBFC_TypeDefinitionIndex = 16150;

class E96AA93A1D15EBFC : public ::miHoYo::HYG::Network::NetProcessBase
{
public:
	::System::Boolean ABE47FE1021AA769; // 0x40

	::System::Void _ctor(::miHoYo::HYG::Network::NetManager* E2A7541B53137C75, ::System::UInt32 AE26D563E3B1BDCE)
	{
		return ((::System::Void(*)(::PVOID, ::miHoYo::HYG::Network::NetManager*, ::System::UInt32))((::PBYTE)hIl2Cpp + E96AA93A1D15EBFC__CTOR_OFFSET))(this, E2A7541B53137C75, AE26D563E3B1BDCE);
	}

	::System::Boolean ECFE4AE5859A4F4A()
	{
		return ((::System::Boolean(*)(::PVOID))((::PBYTE)hIl2Cpp + E96AA93A1D15EBFC_ECFE4AE5859A4F4A_OFFSET))(this);
	}

	::System::Void B973BED23CE36160()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + E96AA93A1D15EBFC_B973BED23CE36160_OFFSET))(this);
	}

	::System::Void F0E5EC324C5583D4()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + E96AA93A1D15EBFC_F0E5EC324C5583D4_OFFSET))(this);
	}

	::System::Void AB1A0C7A49BBE0DF(::Il2CppArray<::System::Object*>* E4D9DDA50B0E0A50)
	{
		return ((::System::Void(*)(::PVOID, ::Il2CppArray<::System::Object*>*))((::PBYTE)hIl2Cpp + E96AA93A1D15EBFC_AB1A0C7A49BBE0DF_OFFSET))(this, E4D9DDA50B0E0A50);
	}

	::System::Void A4645986C52619C7()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + E96AA93A1D15EBFC_A4645986C52619C7_OFFSET))(this);
	}

	::System::Void ECCE3C60825D1E48()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + E96AA93A1D15EBFC_ECCE3C60825D1E48_OFFSET))(this);
	}

	::System::Collections::IEnumerator* FC84FF03317EFF14()
	{
		return ((::System::Collections::IEnumerator*(*)(::PVOID))((::PBYTE)hIl2Cpp + E96AA93A1D15EBFC_FC84FF03317EFF14_OFFSET))(this);
	}

	::System::Void BB4992C72CC7D65A(::Il2CppArray<::System::Object*>* BB578268137759BE)
	{
		return ((::System::Void(*)(::PVOID, ::Il2CppArray<::System::Object*>*))((::PBYTE)hIl2Cpp + E96AA93A1D15EBFC_BB4992C72CC7D65A_OFFSET))(this, BB578268137759BE);
	}

	::System::Void A5374302A8AE07C1()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + E96AA93A1D15EBFC_A5374302A8AE07C1_OFFSET))(this);
	}
};
