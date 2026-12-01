#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/System/ValueType.h"

namespace System { class Object; }
namespace System { class String; }
namespace System::Collections::Generic { template <typename T> class IEqualityComparer_1; }

#define MNCLICPPCHJ_NMFGNFFNNNI_NEAHHBEDBAM_OFFSET UNITYSDK_OFFSET(0x17C60B40)
#define MNCLICPPCHJ_NMFGNFFNNNI__CCTOR_OFFSET UNITYSDK_OFFSET(0x17C60B00)
#define MNCLICPPCHJ_NMFGNFFNNNI__CTOR_OFFSET UNITYSDK_OFFSET(0x38E580)

inline static constexpr unsigned int MNCLICPPCHJ_NMFGNFFNNNI_TypeDefinitionIndex = 13987;

struct alignas(8) MNCLICPPCHJ_NMFGNFFNNNI
{
	static ::System::Collections::Generic::IEqualityComparer_1<::System::Object*>** StaticGet__OMLPHJDBOBJ_k__BackingField()
	{
		return (::System::Collections::Generic::IEqualityComparer_1<::System::Object*>**)Il2CppClass::FromTypeDefinitionIndex(MNCLICPPCHJ_NMFGNFFNNNI_TypeDefinitionIndex)->GetStaticField(0x7A50);
	}
	::System::String* AHOIOMFNLAC; // 0x10
	::System::String* MCEKMLOFKBK; // 0x18

	::System::Void _ctor(::System::String* AHOIOMFNLAC, ::System::String* MCEKMLOFKBK)
	{
		return ((::System::Void(*)(::PVOID, ::System::String*, ::System::String*))((::PBYTE)hIl2Cpp + MNCLICPPCHJ_NMFGNFFNNNI__CTOR_OFFSET))(this, AHOIOMFNLAC, MCEKMLOFKBK);
	}

	static ::System::Void _cctor()
	{
		return ((::System::Void(*)())((::PBYTE)hIl2Cpp + MNCLICPPCHJ_NMFGNFFNNNI__CCTOR_OFFSET))();
	}

	static ::System::Collections::Generic::IEqualityComparer_1<::System::Object*>* NEAHHBEDBAM()
	{
		return ((::System::Collections::Generic::IEqualityComparer_1<::System::Object*>*(*)())((::PBYTE)hIl2Cpp + MNCLICPPCHJ_NMFGNFFNNNI_NEAHHBEDBAM_OFFSET))();
	}
};
