#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/System/Object.h"

class MMPCFLMEBDN_CKFHOPHGINM;
namespace System { class String; }
namespace System::Collections::Generic { template <typename T1, typename T2> class Dictionary_2; }
namespace UnityEngine { class WWW; }

#define MMPCFLMEBDN_MHOKGKMAFJP_HHBLAFINICP_OFFSET UNITYSDK_OFFSET(0x144E7D80)
#define MMPCFLMEBDN_MHOKGKMAFJP_MOVENEXT_OFFSET UNITYSDK_OFFSET(0x144E7DC0)
#define MMPCFLMEBDN_MHOKGKMAFJP_SYSTEM_COLLECTIONS_GENERIC_IENUMERATOR_SYSTEM_OBJECT__GET_CURRENT_OFFSET UNITYSDK_OFFSET(0x144E81F0)
#define MMPCFLMEBDN_MHOKGKMAFJP_SYSTEM_COLLECTIONS_IENUMERATOR_GET_CURRENT_OFFSET UNITYSDK_OFFSET(0x144E8250)
#define MMPCFLMEBDN_MHOKGKMAFJP_SYSTEM_COLLECTIONS_IENUMERATOR_RESET_OFFSET UNITYSDK_OFFSET(0x144E8200)
#define MMPCFLMEBDN_MHOKGKMAFJP_SYSTEM_IDISPOSABLE_DISPOSE_OFFSET UNITYSDK_OFFSET(0x144E7D40)
#define MMPCFLMEBDN_MHOKGKMAFJP__CTOR_OFFSET UNITYSDK_OFFSET(0x144E7D30)

inline static constexpr unsigned int MMPCFLMEBDN_MHOKGKMAFJP_TypeDefinitionIndex = 74369;

class MMPCFLMEBDN_MHOKGKMAFJP : public ::System::Object
{
public:
	::System::String* JKCPBPLHCBD; // 0x10
	::System::Object* JDGPOCBBICN; // 0x18
	::UnityEngine::WWW* EMKJGJBLNHF; // 0x20
	::MMPCFLMEBDN_CKFHOPHGINM* GECIOFGPNKN; // 0x28
	::System::Collections::Generic::Dictionary_2<::System::String*, ::System::String*>* DALKAFBFBJK; // 0x30
	::System::Int32 MKKFGKAKCJO; // 0x38
	::System::Single JAHLNPEJDNO; // 0x3C
	::System::Single AFJBNJJNKPA; // 0x40

	::System::Void _ctor(::System::Int32 MKKFGKAKCJO)
	{
		return ((::System::Void(*)(::PVOID, ::System::Int32))((::PBYTE)hIl2Cpp + MMPCFLMEBDN_MHOKGKMAFJP__CTOR_OFFSET))(this, MKKFGKAKCJO);
	}

	::System::Void System_IDisposable_Dispose()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + MMPCFLMEBDN_MHOKGKMAFJP_SYSTEM_IDISPOSABLE_DISPOSE_OFFSET))(this);
	}

	::System::Boolean MoveNext()
	{
		return ((::System::Boolean(*)(::PVOID))((::PBYTE)hIl2Cpp + MMPCFLMEBDN_MHOKGKMAFJP_MOVENEXT_OFFSET))(this);
	}

	::System::Object* System_Collections_Generic_IEnumerator_System_Object__get_Current()
	{
		return ((::System::Object*(*)(::PVOID))((::PBYTE)hIl2Cpp + MMPCFLMEBDN_MHOKGKMAFJP_SYSTEM_COLLECTIONS_GENERIC_IENUMERATOR_SYSTEM_OBJECT__GET_CURRENT_OFFSET))(this);
	}

	::System::Void System_Collections_IEnumerator_Reset()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + MMPCFLMEBDN_MHOKGKMAFJP_SYSTEM_COLLECTIONS_IENUMERATOR_RESET_OFFSET))(this);
	}

	::System::Object* System_Collections_IEnumerator_get_Current()
	{
		return ((::System::Object*(*)(::PVOID))((::PBYTE)hIl2Cpp + MMPCFLMEBDN_MHOKGKMAFJP_SYSTEM_COLLECTIONS_IENUMERATOR_GET_CURRENT_OFFSET))(this);
	}

	::System::Void HHBLAFINICP()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + MMPCFLMEBDN_MHOKGKMAFJP_HHBLAFINICP_OFFSET))(this);
	}
};
