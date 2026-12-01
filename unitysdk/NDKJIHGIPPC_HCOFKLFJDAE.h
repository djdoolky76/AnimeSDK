#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/System/Object.h"

class CGAFEGMDHNK;
class GOLKKNIFHMD;
class LFKCJPFPEDD;
namespace System::Collections::Generic { template <typename T> class IEnumerable_1; }
namespace System::Collections::Generic { template <typename T> class List_1; }

#define NDKJIHGIPPC_HCOFKLFJDAE_LBEMDJJAGNE_1_OFFSET UNITYSDK_OFFSET(0x14E9B530)
#define NDKJIHGIPPC_HCOFKLFJDAE_LBEMDJJAGNE_2_OFFSET UNITYSDK_OFFSET(0x14E9B5C0)
#define NDKJIHGIPPC_HCOFKLFJDAE_LBEMDJJAGNE_3_OFFSET UNITYSDK_OFFSET(0x14E9B9D0)
#define NDKJIHGIPPC_HCOFKLFJDAE_LBEMDJJAGNE_OFFSET UNITYSDK_OFFSET(0x14E9B120)
#define NDKJIHGIPPC_HCOFKLFJDAE__CCTOR_OFFSET UNITYSDK_OFFSET(0x14E9B090)
#define NDKJIHGIPPC_HCOFKLFJDAE__CTOR_OFFSET UNITYSDK_OFFSET(0x14E9B080)

inline static constexpr unsigned int NDKJIHGIPPC_HCOFKLFJDAE_TypeDefinitionIndex = 78966;

class NDKJIHGIPPC_HCOFKLFJDAE : public ::System::Object
{
public:
	static ::System::Collections::Generic::List_1<::System::Object*>** StaticGet_KJHNIEGGKDI()
	{
		return (::System::Collections::Generic::List_1<::System::Object*>**)Il2CppClass::FromTypeDefinitionIndex(NDKJIHGIPPC_HCOFKLFJDAE_TypeDefinitionIndex)->GetStaticField(0x4C230);
	}
	::GOLKKNIFHMD* MFBCPMKJMAL; // 0x10
	::System::UInt32 BKONJBFEBMB; // 0x18

	::System::Void _ctor()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + NDKJIHGIPPC_HCOFKLFJDAE__CTOR_OFFSET))(this);
	}

	static ::System::Void _cctor()
	{
		return ((::System::Void(*)())((::PBYTE)hIl2Cpp + NDKJIHGIPPC_HCOFKLFJDAE__CCTOR_OFFSET))();
	}

	static ::System::Collections::Generic::IEnumerable_1<::System::Object*>* LBEMDJJAGNE(::System::Collections::Generic::IEnumerable_1<::LFKCJPFPEDD*>* DNDEDPBHDOD)
	{
		return ((::System::Collections::Generic::IEnumerable_1<::System::Object*>*(*)(::System::Collections::Generic::IEnumerable_1<::LFKCJPFPEDD*>*))((::PBYTE)hIl2Cpp + NDKJIHGIPPC_HCOFKLFJDAE_LBEMDJJAGNE_OFFSET))(DNDEDPBHDOD);
	}

	static ::NDKJIHGIPPC_HCOFKLFJDAE* LBEMDJJAGNE_1(::LFKCJPFPEDD* LMICNLJMGKP)
	{
		return ((::NDKJIHGIPPC_HCOFKLFJDAE*(*)(::LFKCJPFPEDD*))((::PBYTE)hIl2Cpp + NDKJIHGIPPC_HCOFKLFJDAE_LBEMDJJAGNE_1_OFFSET))(LMICNLJMGKP);
	}

	static ::System::Collections::Generic::IEnumerable_1<::System::Object*>* LBEMDJJAGNE_2(::System::Collections::Generic::IEnumerable_1<::CGAFEGMDHNK*>* DNDEDPBHDOD)
	{
		return ((::System::Collections::Generic::IEnumerable_1<::System::Object*>*(*)(::System::Collections::Generic::IEnumerable_1<::CGAFEGMDHNK*>*))((::PBYTE)hIl2Cpp + NDKJIHGIPPC_HCOFKLFJDAE_LBEMDJJAGNE_2_OFFSET))(DNDEDPBHDOD);
	}

	static ::NDKJIHGIPPC_HCOFKLFJDAE* LBEMDJJAGNE_3(::CGAFEGMDHNK* LMICNLJMGKP)
	{
		return ((::NDKJIHGIPPC_HCOFKLFJDAE*(*)(::CGAFEGMDHNK*))((::PBYTE)hIl2Cpp + NDKJIHGIPPC_HCOFKLFJDAE_LBEMDJJAGNE_3_OFFSET))(LMICNLJMGKP);
	}
};
