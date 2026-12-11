#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/System/Object.h"
#include "unitysdk/System/ValueTuple_3.h"
#include "unitysdk/UnityEngine/Vector3.h"

class AkVector64;
namespace System { class String; }
namespace System::Collections::Generic { template <typename T> class List_1; }
namespace UnityEngine { class GameObject; }
namespace miHoYo::HYG::Audio { class AudioPlayCarrierAsset; }
namespace miHoYo::HYG::Audio { class EventAsset; }

#define B2EDC526989C953E_A44052EDE6CA097B_OFFSET UNITYSDK_OFFSET(0xC385040)
#define B2EDC526989C953E_B32EAF95072185FA_OFFSET UNITYSDK_OFFSET(0xC385160)
#define B2EDC526989C953E_B41AC1833C303361_OFFSET UNITYSDK_OFFSET(0xC385840)
#define B2EDC526989C953E_BD74B8BDADF8C1B4_OFFSET UNITYSDK_OFFSET(0xC385210)
#define B2EDC526989C953E_E40C4D34B2B3A5F6_OFFSET UNITYSDK_OFFSET(0xC385420)
#define B2EDC526989C953E_E80CECFFEFE3AED6_OFFSET UNITYSDK_OFFSET(0xC384C30)
#define B2EDC526989C953E_E9704F0AE7A959E9_OFFSET UNITYSDK_OFFSET(0xC385660)
#define B2EDC526989C953E__CTOR_OFFSET UNITYSDK_OFFSET(0xC385370)

inline static constexpr unsigned int B2EDC526989C953E_TypeDefinitionIndex = 12549;

class B2EDC526989C953E : public ::System::Object
{
public:
	::System::Collections::Generic::List_1<::System::ValueTuple_3<::AkVector64*, ::UnityEngine::Vector3, ::UnityEngine::Vector3>>* E77B6FB467E5622A; // 0x10
	::miHoYo::HYG::Audio::AudioPlayCarrierAsset* F787D799DA85F393; // 0x18
	::UnityEngine::GameObject* FCC2A74267D035B7; // 0x20
	::miHoYo::HYG::Audio::EventAsset* A945A43385AD1B22; // 0x28
	::System::Single EB304E18B4A06D65; // 0x30
	::System::UInt32 AA00E36647EB0ACF; // 0x34
	::System::UInt32 F2C36EE9CD951766; // 0x38
	::System::Boolean E1715F8903A6B763; // 0x3C
	::System::Boolean A855183E9A566DB4; // 0x3D

	::System::Void _ctor()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + B2EDC526989C953E__CTOR_OFFSET))(this);
	}

	::System::Void E80CECFFEFE3AED6(::System::String* ED398FF2A558A1E1, ::System::UInt32 F600F5647CBAA79F)
	{
		return ((::System::Void(*)(::PVOID, ::System::String*, ::System::UInt32))((::PBYTE)hIl2Cpp + B2EDC526989C953E_E80CECFFEFE3AED6_OFFSET))(this, ED398FF2A558A1E1, F600F5647CBAA79F);
	}

	::System::Void A44052EDE6CA097B()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + B2EDC526989C953E_A44052EDE6CA097B_OFFSET))(this);
	}

	::System::Void B32EAF95072185FA()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + B2EDC526989C953E_B32EAF95072185FA_OFFSET))(this);
	}

	::System::Void BD74B8BDADF8C1B4()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + B2EDC526989C953E_BD74B8BDADF8C1B4_OFFSET))(this);
	}

	::System::Void E40C4D34B2B3A5F6(::AkVector64* A63B5893CA16FB8D, ::UnityEngine::Vector3 FF581B637F99B8F8, ::UnityEngine::Vector3 F0B9495A8426EC70)
	{
		return ((::System::Void(*)(::PVOID, ::AkVector64*, ::UnityEngine::Vector3, ::UnityEngine::Vector3))((::PBYTE)hIl2Cpp + B2EDC526989C953E_E40C4D34B2B3A5F6_OFFSET))(this, A63B5893CA16FB8D, FF581B637F99B8F8, F0B9495A8426EC70);
	}

	::System::Void E9704F0AE7A959E9()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + B2EDC526989C953E_E9704F0AE7A959E9_OFFSET))(this);
	}

	::System::Void B41AC1833C303361(::System::UInt32 B7177E2C828806FF, ::System::Single E86CDBCCF599A96F)
	{
		return ((::System::Void(*)(::PVOID, ::System::UInt32, ::System::Single))((::PBYTE)hIl2Cpp + B2EDC526989C953E_B41AC1833C303361_OFFSET))(this, B7177E2C828806FF, E86CDBCCF599A96F);
	}
};
