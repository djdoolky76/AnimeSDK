#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/System/Object.h"

#define IBFHCMFPKLD_HCLEGGOHJBL_OFFSET UNITYSDK_OFFSET(0x15C19870)
#define IBFHCMFPKLD__CCTOR_OFFSET UNITYSDK_OFFSET(0x15C19860)
#define IBFHCMFPKLD__CTOR_OFFSET UNITYSDK_OFFSET(0x15C19850)

inline static constexpr unsigned int IBFHCMFPKLD_TypeDefinitionIndex = 72881;

class IBFHCMFPKLD : public ::System::Object
{
public:
	static ::System::Boolean* StaticGet_GLACNDDLBJA()
	{
		return (::System::Boolean*)Il2CppClass::FromTypeDefinitionIndex(IBFHCMFPKLD_TypeDefinitionIndex)->GetStaticField(0x12540);
	}

	::System::Void _ctor()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + IBFHCMFPKLD__CTOR_OFFSET))(this);
	}

	static ::System::Void _cctor()
	{
		return ((::System::Void(*)())((::PBYTE)hIl2Cpp + IBFHCMFPKLD__CCTOR_OFFSET))();
	}

	static ::System::Boolean HCLEGGOHJBL()
	{
		return ((::System::Boolean(*)())((::PBYTE)hIl2Cpp + IBFHCMFPKLD_HCLEGGOHJBL_OFFSET))();
	}
};
