#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/Foundation/AssetRequestHandle.h"
#include "unitysdk/System/Object.h"

class JOADCFFBIHI;
class JOADCFFBIHI_ACHINMIIPOM;
namespace System { class String; }
namespace System { template <typename T> class Action_1; }
namespace System::Collections::Generic { template <typename T> class List_1; }
namespace UnityEngine { class ShaderVariantCollection; }

#define JOADCFFBIHI_IMCHGHEJEOC_MOVENEXT_OFFSET UNITYSDK_OFFSET(0x1792ADC0)
#define JOADCFFBIHI_IMCHGHEJEOC_SYSTEM_COLLECTIONS_GENERIC_IENUMERATOR_SYSTEM_OBJECT__GET_CURRENT_OFFSET UNITYSDK_OFFSET(0x1792B990)
#define JOADCFFBIHI_IMCHGHEJEOC_SYSTEM_COLLECTIONS_IENUMERATOR_GET_CURRENT_OFFSET UNITYSDK_OFFSET(0x1792B9F0)
#define JOADCFFBIHI_IMCHGHEJEOC_SYSTEM_COLLECTIONS_IENUMERATOR_RESET_OFFSET UNITYSDK_OFFSET(0x1792B9A0)
#define JOADCFFBIHI_IMCHGHEJEOC_SYSTEM_IDISPOSABLE_DISPOSE_OFFSET UNITYSDK_OFFSET(0x1792ADB0)
#define JOADCFFBIHI_IMCHGHEJEOC__CTOR_OFFSET UNITYSDK_OFFSET(0x1792ADA0)

inline static constexpr unsigned int JOADCFFBIHI_IMCHGHEJEOC_TypeDefinitionIndex = 67591;

class JOADCFFBIHI_IMCHGHEJEOC : public ::System::Object
{
public:
	::UnityEngine::ShaderVariantCollection* OLNLIBCBMPM; // 0x10
	::System::Collections::Generic::List_1<::System::String*>* JJDNJAOEKCE; // 0x18
	::Foundation::AssetRequestHandle CMNFBIEAJEN; // 0x20
	::JOADCFFBIHI_ACHINMIIPOM* OOMGAGHBEOA; // 0x40
	::System::Action_1<::System::Single>* BKJBJFDLJLD; // 0x48
	::JOADCFFBIHI* FNBOEMNMCMG; // 0x50
	::System::Object* JDGPOCBBICN; // 0x58
	::System::Single ECMDOIMPINM; // 0x60
	::System::Int32 NGOGGJOFJKL; // 0x64
	::System::Boolean KOMOGCHIHHB; // 0x68
	::System::Byte _padding0[0x3];
	::System::Int32 PAMNHBENJHA; // 0x6C
	::System::Single JGDEIHOCAAH; // 0x70
	::System::Int32 HMJJJAJGEHB; // 0x74
	::System::Int32 MKKFGKAKCJO; // 0x78

	::System::Void _ctor(::System::Int32 MKKFGKAKCJO)
	{
		return ((::System::Void(*)(::PVOID, ::System::Int32))((::PBYTE)hIl2Cpp + JOADCFFBIHI_IMCHGHEJEOC__CTOR_OFFSET))(this, MKKFGKAKCJO);
	}

	::System::Void System_IDisposable_Dispose()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + JOADCFFBIHI_IMCHGHEJEOC_SYSTEM_IDISPOSABLE_DISPOSE_OFFSET))(this);
	}

	::System::Boolean MoveNext()
	{
		return ((::System::Boolean(*)(::PVOID))((::PBYTE)hIl2Cpp + JOADCFFBIHI_IMCHGHEJEOC_MOVENEXT_OFFSET))(this);
	}

	::System::Object* System_Collections_Generic_IEnumerator_System_Object__get_Current()
	{
		return ((::System::Object*(*)(::PVOID))((::PBYTE)hIl2Cpp + JOADCFFBIHI_IMCHGHEJEOC_SYSTEM_COLLECTIONS_GENERIC_IENUMERATOR_SYSTEM_OBJECT__GET_CURRENT_OFFSET))(this);
	}

	::System::Void System_Collections_IEnumerator_Reset()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + JOADCFFBIHI_IMCHGHEJEOC_SYSTEM_COLLECTIONS_IENUMERATOR_RESET_OFFSET))(this);
	}

	::System::Object* System_Collections_IEnumerator_get_Current()
	{
		return ((::System::Object*(*)(::PVOID))((::PBYTE)hIl2Cpp + JOADCFFBIHI_IMCHGHEJEOC_SYSTEM_COLLECTIONS_IENUMERATOR_GET_CURRENT_OFFSET))(this);
	}
};
