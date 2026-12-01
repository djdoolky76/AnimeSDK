#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/OGDKLPOEAHG_JMFMNLDAHMJ.h"
#include "unitysdk/System/Object.h"

class MHOHLCLGJPB;
namespace MoleMole::Module::Slot { class MixedSlotAnimation; }
namespace System { class String; }
namespace System::Collections::Generic { template <typename T> class List_1; }

#define IMGMNFICOBB_AJPCLGAALIG_OFFSET UNITYSDK_OFFSET(0x169BC700)
#define IMGMNFICOBB_DHFLAFCDBAG_OFFSET UNITYSDK_OFFSET(0x169BC800)
#define IMGMNFICOBB_GEFCEGGHJDB_OFFSET UNITYSDK_OFFSET(0x169BC750)
#define IMGMNFICOBB_HBFBEMGDKAA_OFFSET UNITYSDK_OFFSET(0x169BC7A0)
#define IMGMNFICOBB_IFEJCBDAOOI_OFFSET UNITYSDK_OFFSET(0x169BBD60)
#define IMGMNFICOBB_JPNGJEPEHHO_OFFSET UNITYSDK_OFFSET(0x169BC6A0)
#define IMGMNFICOBB__CTOR_OFFSET UNITYSDK_OFFSET(0x169BBC20)

inline static constexpr unsigned int IMGMNFICOBB_TypeDefinitionIndex = 78464;

class IMGMNFICOBB : public ::System::Object
{
public:
	::System::Collections::Generic::List_1<::System::String*>* ENEIMJMHIOE; // 0x10
	::MHOHLCLGJPB* DFMCEPAKCEM; // 0x18

	::System::Void _ctor(::MoleMole::Module::Slot::MixedSlotAnimation* DEIKNLEKAHJ)
	{
		return ((::System::Void(*)(::PVOID, ::MoleMole::Module::Slot::MixedSlotAnimation*))((::PBYTE)hIl2Cpp + IMGMNFICOBB__CTOR_OFFSET))(this, DEIKNLEKAHJ);
	}

	::System::Single JPNGJEPEHHO(::OGDKLPOEAHG_JMFMNLDAHMJ IDGMAHKMEDA)
	{
		return ((::System::Single(*)(::PVOID, ::OGDKLPOEAHG_JMFMNLDAHMJ))((::PBYTE)hIl2Cpp + IMGMNFICOBB_JPNGJEPEHHO_OFFSET))(this, IDGMAHKMEDA);
	}

	::System::Void AJPCLGAALIG()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + IMGMNFICOBB_AJPCLGAALIG_OFFSET))(this);
	}

	::System::Void GEFCEGGHJDB()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + IMGMNFICOBB_GEFCEGGHJDB_OFFSET))(this);
	}

	::System::Void HBFBEMGDKAA(::OGDKLPOEAHG_JMFMNLDAHMJ IDGMAHKMEDA)
	{
		return ((::System::Void(*)(::PVOID, ::OGDKLPOEAHG_JMFMNLDAHMJ))((::PBYTE)hIl2Cpp + IMGMNFICOBB_HBFBEMGDKAA_OFFSET))(this, IDGMAHKMEDA);
	}

	::System::Void IFEJCBDAOOI(::MoleMole::Module::Slot::MixedSlotAnimation* DEIKNLEKAHJ)
	{
		return ((::System::Void(*)(::PVOID, ::MoleMole::Module::Slot::MixedSlotAnimation*))((::PBYTE)hIl2Cpp + IMGMNFICOBB_IFEJCBDAOOI_OFFSET))(this, DEIKNLEKAHJ);
	}

	::System::String* DHFLAFCDBAG(::OGDKLPOEAHG_JMFMNLDAHMJ IDGMAHKMEDA)
	{
		return ((::System::String*(*)(::PVOID, ::OGDKLPOEAHG_JMFMNLDAHMJ))((::PBYTE)hIl2Cpp + IMGMNFICOBB_DHFLAFCDBAG_OFFSET))(this, IDGMAHKMEDA);
	}
};
