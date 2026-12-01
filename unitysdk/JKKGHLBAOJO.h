#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/System/Object.h"
#include "unitysdk/Foundation/ReservedObjectPoolDataHandle.h"
#include "unitysdk/System/Nullable_1.h"

namespace Foundation { class ReservedObjectPool; }
namespace MoleMole::Config { class HollowNapEffectConfig; }
namespace System { class String; }
namespace System::Collections::Generic { template <typename T> class HashSet_1; }

#define JKKGHLBAOJO_DISPOSE_OFFSET UNITYSDK_OFFSET(0x14DBB590)
#define JKKGHLBAOJO_GCPJFJPJBPN_OFFSET UNITYSDK_OFFSET(0x14DBB750)
#define JKKGHLBAOJO_JDINFNPMKJE_OFFSET UNITYSDK_OFFSET(0x14DBB650)
#define JKKGHLBAOJO__CTOR_OFFSET UNITYSDK_OFFSET(0x14DBB640)

inline static constexpr unsigned int JKKGHLBAOJO_TypeDefinitionIndex = 42450;

class JKKGHLBAOJO : public ::System::Object
{
public:
	::System::String* AMJFKANPIHM; // 0x10
	::System::String* IBHDHGKHEPA; // 0x18
	::System::Collections::Generic::HashSet_1<::System::UInt32>* NALHIKPNLHO; // 0x20
	::MoleMole::Config::HollowNapEffectConfig* PJMHBMAEFJP; // 0x28
	::Foundation::ReservedObjectPool* FONOHEEEFNC; // 0x30

	::System::Void _ctor()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + JKKGHLBAOJO__CTOR_OFFSET))(this);
	}

	::System::Void Dispose()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + JKKGHLBAOJO_DISPOSE_OFFSET))(this);
	}

	::Foundation::ReservedObjectPoolDataHandle JDINFNPMKJE()
	{
		return ((::Foundation::ReservedObjectPoolDataHandle(*)(::PVOID))((::PBYTE)hIl2Cpp + JKKGHLBAOJO_JDINFNPMKJE_OFFSET))(this);
	}

	::Foundation::ReservedObjectPool* GCPJFJPJBPN(::System::Nullable_1<::System::Object*> KAGGCBJLCDK)
	{
		return ((::Foundation::ReservedObjectPool*(*)(::PVOID, ::System::Nullable_1<::System::Object*>))((::PBYTE)hIl2Cpp + JKKGHLBAOJO_GCPJFJPJBPN_OFFSET))(this, KAGGCBJLCDK);
	}
};
