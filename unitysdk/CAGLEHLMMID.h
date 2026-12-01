#pragma once
#include "unitysdk/unitysdk.h"

class MNAGDKLJNFF;

#define CAGLEHLMMID_ALEOCDMGMJB_OFFSET UNITYSDK_OFFSET(0x1392C990)
#define CAGLEHLMMID_DISPOSE_OFFSET UNITYSDK_OFFSET(0x1392CA30)
#define CAGLEHLMMID_EPEICHPDHNH_OFFSET UNITYSDK_OFFSET(0x1392CBF0)
#define CAGLEHLMMID_FCDKMECAPFM_OFFSET UNITYSDK_OFFSET(0x1392CDD0)
#define CAGLEHLMMID_LEEDAMNFABP_OFFSET UNITYSDK_OFFSET(0x1392CD20)
#define CAGLEHLMMID_ONCREATE_OFFSET UNITYSDK_OFFSET(0x1392A550)
#define CAGLEHLMMID_ONLGDEOGOGM_OFFSET UNITYSDK_OFFSET(0x1392CB50)
#define CAGLEHLMMID__CCTOR_OFFSET UNITYSDK_OFFSET(0x1392CB40)
#define CAGLEHLMMID__CTOR_OFFSET UNITYSDK_OFFSET(0x1392CB20)

inline static constexpr unsigned int CAGLEHLMMID_TypeDefinitionIndex = 58062;

class CAGLEHLMMID
{
public:
	static ::System::Int32* StaticGet_NMKJCJAPLHE()
	{
		return (::System::Int32*)Il2CppClass::FromTypeDefinitionIndex(CAGLEHLMMID_TypeDefinitionIndex)->GetStaticField(0x11AF0);
	}
	::Il2CppArray<::MNAGDKLJNFF*>* NAOFIEEGIEI; // 0x10
	::System::Boolean FKOOKAHGOLD; // 0x18
	::System::Boolean NJOGGFOGEBA; // 0x19

	::System::Void _ctor()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + CAGLEHLMMID__CTOR_OFFSET))(this);
	}

	static ::System::Void _cctor()
	{
		return ((::System::Void(*)())((::PBYTE)hIl2Cpp + CAGLEHLMMID__CCTOR_OFFSET))();
	}

	::System::Void OnCreate()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + CAGLEHLMMID_ONCREATE_OFFSET))(this);
	}

	::System::Void ALEOCDMGMJB()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + CAGLEHLMMID_ALEOCDMGMJB_OFFSET))(this);
	}

	::System::Void Dispose()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + CAGLEHLMMID_DISPOSE_OFFSET))(this);
	}

	::System::Void ONLGDEOGOGM()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + CAGLEHLMMID_ONLGDEOGOGM_OFFSET))(this);
	}

	::System::Void EPEICHPDHNH()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + CAGLEHLMMID_EPEICHPDHNH_OFFSET))(this);
	}

	::System::Void LEEDAMNFABP()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + CAGLEHLMMID_LEEDAMNFABP_OFFSET))(this);
	}

	::System::Void FCDKMECAPFM()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + CAGLEHLMMID_FCDKMECAPFM_OFFSET))(this);
	}
};
