#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/System/Object.h"

class GOPPOPAFGKK;
class OLCGKDNIFBO_NBMKEOBDLNP;
namespace System { template <typename T> class Action_1; }
namespace System::Collections::Generic { template <typename T> class HashSet_1; }

#define OLCGKDNIFBO_OOCHACJGOHH_HHBLAFINICP_OFFSET UNITYSDK_OFFSET(0x14A63860)
#define OLCGKDNIFBO_OOCHACJGOHH_JOACIBAOJEA_OFFSET UNITYSDK_OFFSET(0x14A63870)
#define OLCGKDNIFBO_OOCHACJGOHH_MOVENEXT_OFFSET UNITYSDK_OFFSET(0x14A63880)
#define OLCGKDNIFBO_OOCHACJGOHH_SYSTEM_COLLECTIONS_GENERIC_IENUMERATOR_SYSTEM_OBJECT__GET_CURRENT_OFFSET UNITYSDK_OFFSET(0x14A63EF0)
#define OLCGKDNIFBO_OOCHACJGOHH_SYSTEM_COLLECTIONS_IENUMERATOR_GET_CURRENT_OFFSET UNITYSDK_OFFSET(0x14A63F50)
#define OLCGKDNIFBO_OOCHACJGOHH_SYSTEM_COLLECTIONS_IENUMERATOR_RESET_OFFSET UNITYSDK_OFFSET(0x14A63F00)
#define OLCGKDNIFBO_OOCHACJGOHH_SYSTEM_IDISPOSABLE_DISPOSE_OFFSET UNITYSDK_OFFSET(0x14A63830)
#define OLCGKDNIFBO_OOCHACJGOHH__CTOR_OFFSET UNITYSDK_OFFSET(0x14A63820)

inline static constexpr unsigned int OLCGKDNIFBO_OOCHACJGOHH_TypeDefinitionIndex = 41121;

class OLCGKDNIFBO_OOCHACJGOHH : public ::System::Object
{
public:
	::System::Object* ILPAEFFCCLI; // 0x10
	::System::Byte _padding0[0x10];
	::System::Action_1<::System::Single>* BKJBJFDLJLD; // 0x28
	::OLCGKDNIFBO_NBMKEOBDLNP* OOMGAGHBEOA; // 0x30
	::System::Object* JDGPOCBBICN; // 0x38
	::System::Collections::Generic::HashSet_1<::GOPPOPAFGKK*>* OBGPEAGMFOA; // 0x40
	::System::Int32 MKKFGKAKCJO; // 0x48

	::System::Void _ctor(::System::Int32 MKKFGKAKCJO)
	{
		return ((::System::Void(*)(::PVOID, ::System::Int32))((::PBYTE)hIl2Cpp + OLCGKDNIFBO_OOCHACJGOHH__CTOR_OFFSET))(this, MKKFGKAKCJO);
	}

	::System::Void System_IDisposable_Dispose()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + OLCGKDNIFBO_OOCHACJGOHH_SYSTEM_IDISPOSABLE_DISPOSE_OFFSET))(this);
	}

	::System::Boolean MoveNext()
	{
		return ((::System::Boolean(*)(::PVOID))((::PBYTE)hIl2Cpp + OLCGKDNIFBO_OOCHACJGOHH_MOVENEXT_OFFSET))(this);
	}

	::System::Object* System_Collections_Generic_IEnumerator_System_Object__get_Current()
	{
		return ((::System::Object*(*)(::PVOID))((::PBYTE)hIl2Cpp + OLCGKDNIFBO_OOCHACJGOHH_SYSTEM_COLLECTIONS_GENERIC_IENUMERATOR_SYSTEM_OBJECT__GET_CURRENT_OFFSET))(this);
	}

	::System::Void System_Collections_IEnumerator_Reset()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + OLCGKDNIFBO_OOCHACJGOHH_SYSTEM_COLLECTIONS_IENUMERATOR_RESET_OFFSET))(this);
	}

	::System::Object* System_Collections_IEnumerator_get_Current()
	{
		return ((::System::Object*(*)(::PVOID))((::PBYTE)hIl2Cpp + OLCGKDNIFBO_OOCHACJGOHH_SYSTEM_COLLECTIONS_IENUMERATOR_GET_CURRENT_OFFSET))(this);
	}

	::System::Void HHBLAFINICP()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + OLCGKDNIFBO_OOCHACJGOHH_HHBLAFINICP_OFFSET))(this);
	}

	::System::Void JOACIBAOJEA()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + OLCGKDNIFBO_OOCHACJGOHH_JOACIBAOJEA_OFFSET))(this);
	}
};
