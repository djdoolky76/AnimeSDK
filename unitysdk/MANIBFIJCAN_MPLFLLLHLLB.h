#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/System/Object.h"

class MANIBFIJCAN;
namespace System { class String; }
namespace System::Collections { class IEnumerator; }
namespace System::Collections::Generic { template <typename T> class IEnumerator_1; }

#define MANIBFIJCAN_MPLFLLLHLLB_HHBLAFINICP_OFFSET UNITYSDK_OFFSET(0x20E48AE0)
#define MANIBFIJCAN_MPLFLLLHLLB_MOVENEXT_OFFSET UNITYSDK_OFFSET(0x20E48AF0)
#define MANIBFIJCAN_MPLFLLLHLLB_SYSTEM_COLLECTIONS_GENERIC_IENUMERABLE_SYSTEM_STRING__GETENUMERATOR_OFFSET UNITYSDK_OFFSET(0x20E48D10)
#define MANIBFIJCAN_MPLFLLLHLLB_SYSTEM_COLLECTIONS_GENERIC_IENUMERATOR_SYSTEM_STRING__GET_CURRENT_OFFSET UNITYSDK_OFFSET(0x20E48CA0)
#define MANIBFIJCAN_MPLFLLLHLLB_SYSTEM_COLLECTIONS_IENUMERABLE_GETENUMERATOR_OFFSET UNITYSDK_OFFSET(0x20E48D90)
#define MANIBFIJCAN_MPLFLLLHLLB_SYSTEM_COLLECTIONS_IENUMERATOR_GET_CURRENT_OFFSET UNITYSDK_OFFSET(0x20E48D00)
#define MANIBFIJCAN_MPLFLLLHLLB_SYSTEM_COLLECTIONS_IENUMERATOR_RESET_OFFSET UNITYSDK_OFFSET(0x20E48CB0)
#define MANIBFIJCAN_MPLFLLLHLLB_SYSTEM_IDISPOSABLE_DISPOSE_OFFSET UNITYSDK_OFFSET(0x20E48AC0)
#define MANIBFIJCAN_MPLFLLLHLLB__CTOR_OFFSET UNITYSDK_OFFSET(0x20E48AA0)

inline static constexpr unsigned int MANIBFIJCAN_MPLFLLLHLLB_TypeDefinitionIndex = 29877;

class MANIBFIJCAN_MPLFLLLHLLB : public ::System::Object
{
public:
	::System::String* JDGPOCBBICN; // 0x10
	::System::Object* OOLEGOBOPHC; // 0x18
	::System::Byte _padding0[0x10];
	::MANIBFIJCAN* FNBOEMNMCMG; // 0x30
	::System::Int32 KDJCFDLEBCI; // 0x38
	::System::Int32 MKKFGKAKCJO; // 0x3C

	::System::Void _ctor(::System::Int32 MKKFGKAKCJO)
	{
		return ((::System::Void(*)(::PVOID, ::System::Int32))((::PBYTE)hIl2Cpp + MANIBFIJCAN_MPLFLLLHLLB__CTOR_OFFSET))(this, MKKFGKAKCJO);
	}

	::System::Void System_IDisposable_Dispose()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + MANIBFIJCAN_MPLFLLLHLLB_SYSTEM_IDISPOSABLE_DISPOSE_OFFSET))(this);
	}

	::System::Boolean MoveNext()
	{
		return ((::System::Boolean(*)(::PVOID))((::PBYTE)hIl2Cpp + MANIBFIJCAN_MPLFLLLHLLB_MOVENEXT_OFFSET))(this);
	}

	::System::String* System_Collections_Generic_IEnumerator_System_String__get_Current()
	{
		return ((::System::String*(*)(::PVOID))((::PBYTE)hIl2Cpp + MANIBFIJCAN_MPLFLLLHLLB_SYSTEM_COLLECTIONS_GENERIC_IENUMERATOR_SYSTEM_STRING__GET_CURRENT_OFFSET))(this);
	}

	::System::Void System_Collections_IEnumerator_Reset()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + MANIBFIJCAN_MPLFLLLHLLB_SYSTEM_COLLECTIONS_IENUMERATOR_RESET_OFFSET))(this);
	}

	::System::Object* System_Collections_IEnumerator_get_Current()
	{
		return ((::System::Object*(*)(::PVOID))((::PBYTE)hIl2Cpp + MANIBFIJCAN_MPLFLLLHLLB_SYSTEM_COLLECTIONS_IENUMERATOR_GET_CURRENT_OFFSET))(this);
	}

	::System::Collections::Generic::IEnumerator_1<::System::String*>* System_Collections_Generic_IEnumerable_System_String__GetEnumerator()
	{
		return ((::System::Collections::Generic::IEnumerator_1<::System::String*>*(*)(::PVOID))((::PBYTE)hIl2Cpp + MANIBFIJCAN_MPLFLLLHLLB_SYSTEM_COLLECTIONS_GENERIC_IENUMERABLE_SYSTEM_STRING__GETENUMERATOR_OFFSET))(this);
	}

	::System::Collections::IEnumerator* System_Collections_IEnumerable_GetEnumerator()
	{
		return ((::System::Collections::IEnumerator*(*)(::PVOID))((::PBYTE)hIl2Cpp + MANIBFIJCAN_MPLFLLLHLLB_SYSTEM_COLLECTIONS_IENUMERABLE_GETENUMERATOR_OFFSET))(this);
	}

	::System::Void HHBLAFINICP()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + MANIBFIJCAN_MPLFLLLHLLB_HHBLAFINICP_OFFSET))(this);
	}
};
