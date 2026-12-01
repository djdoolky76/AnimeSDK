#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/System/Object.h"

namespace System { class Type; }
namespace System::Collections::Generic { template <typename T1, typename T2> class Dictionary_2; }
namespace System::Reflection { class Assembly; }

#define PNLHANDCAFH_BPPGIIBEDEJ_OFFSET UNITYSDK_OFFSET(0x14AA5A70)
#define PNLHANDCAFH_LIJKGEBJENH_OFFSET UNITYSDK_OFFSET(0x14AA5B10)
#define PNLHANDCAFH_OHHDEIPHINL_OFFSET UNITYSDK_OFFSET(0x14AA54C0)
#define PNLHANDCAFH__CCTOR_OFFSET UNITYSDK_OFFSET(0x14AA5420)
#define PNLHANDCAFH__CTOR_OFFSET UNITYSDK_OFFSET(0x14A632C0)

inline static constexpr unsigned int PNLHANDCAFH_TypeDefinitionIndex = 96412;

class PNLHANDCAFH : public ::System::Object
{
public:
	static ::System::Collections::Generic::Dictionary_2<::System::Type*, ::System::UInt16>** StaticGet_PFJNBNNHBLI()
	{
		return (::System::Collections::Generic::Dictionary_2<::System::Type*, ::System::UInt16>**)Il2CppClass::FromTypeDefinitionIndex(PNLHANDCAFH_TypeDefinitionIndex)->GetStaticField(0x52AE0);
	}
	::System::Type* NHMNKNOIJGK; // 0x10
	::System::UInt16 DPLKCOHCFEP; // 0x18

	::System::Void _ctor()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + PNLHANDCAFH__CTOR_OFFSET))(this);
	}

	static ::System::Void _cctor()
	{
		return ((::System::Void(*)())((::PBYTE)hIl2Cpp + PNLHANDCAFH__CCTOR_OFFSET))();
	}

	static ::System::Void OHHDEIPHINL(::System::Reflection::Assembly* KMPLPOECCFL)
	{
		return ((::System::Void(*)(::System::Reflection::Assembly*))((::PBYTE)hIl2Cpp + PNLHANDCAFH_OHHDEIPHINL_OFFSET))(KMPLPOECCFL);
	}

	static ::System::Boolean BPPGIIBEDEJ()
	{
		return ((::System::Boolean(*)())((::PBYTE)hIl2Cpp + PNLHANDCAFH_BPPGIIBEDEJ_OFFSET))();
	}

	static ::System::UInt16 LIJKGEBJENH(::System::Type* EDLHIBBHHIK)
	{
		return ((::System::UInt16(*)(::System::Type*))((::PBYTE)hIl2Cpp + PNLHANDCAFH_LIJKGEBJENH_OFFSET))(EDLHIBBHHIK);
	}
};
