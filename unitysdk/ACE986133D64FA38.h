#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/System/Object.h"

namespace System { class Type; }
namespace System::Collections::Generic { template <typename T1, typename T2> class Dictionary_2; }
namespace miHoYo::HYG::DataSharing { class ConfigVarEventBindingInfo; }

#define ACE986133D64FA38__CCTOR_OFFSET UNITYSDK_OFFSET(0xBBDE9C0)
#define ACE986133D64FA38__CTOR_OFFSET UNITYSDK_OFFSET(0xBBDE9B0)

inline static constexpr unsigned int ACE986133D64FA38_TypeDefinitionIndex = 10288;

class ACE986133D64FA38 : public ::System::Object
{
public:
	static ::System::Collections::Generic::Dictionary_2<::System::Type*, ::miHoYo::HYG::DataSharing::ConfigVarEventBindingInfo*>** StaticGet_A06FA2066A628F1F()
	{
		return (::System::Collections::Generic::Dictionary_2<::System::Type*, ::miHoYo::HYG::DataSharing::ConfigVarEventBindingInfo*>**)Il2CppClass::FromTypeDefinitionIndex(ACE986133D64FA38_TypeDefinitionIndex)->GetStaticField(0x6D30, 2);
	}

	::System::Void _ctor()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + ACE986133D64FA38__CTOR_OFFSET))(this);
	}

	static ::System::Void _cctor()
	{
		return ((::System::Void(*)())((::PBYTE)hIl2Cpp + ACE986133D64FA38__CCTOR_OFFSET))();
	}
};
