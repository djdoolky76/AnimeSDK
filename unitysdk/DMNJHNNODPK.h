#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/System/Object.h"

class KICBNLALOJL;
namespace System::Collections::Generic { template <typename T> class HashSet_1; }
namespace System::Collections::Generic { template <typename T> class List_1; }

#define DMNJHNNODPK_AFODOADMJEN_OFFSET UNITYSDK_OFFSET(0x1AE92F70)
#define DMNJHNNODPK_CLGIBHEGJBH_OFFSET UNITYSDK_OFFSET(0x1AE93650)
#define DMNJHNNODPK_EBPNPPLHOCK_OFFSET UNITYSDK_OFFSET(0x1AE932C0)
#define DMNJHNNODPK_FLEPBBLNPHA_OFFSET UNITYSDK_OFFSET(0x1AE931D0)
#define DMNJHNNODPK_HCKIKKIFCIE_OFFSET UNITYSDK_OFFSET(0x1AE92FD0)
#define DMNJHNNODPK_JEAMPEFLMAA_OFFSET UNITYSDK_OFFSET(0x1AE931C0)
#define DMNJHNNODPK_KKMDJCLOEAG_OFFSET UNITYSDK_OFFSET(0x1AE937E0)
#define DMNJHNNODPK_PHMBJGIENNO_OFFSET UNITYSDK_OFFSET(0x1AE93320)
#define DMNJHNNODPK__CTOR_OFFSET UNITYSDK_OFFSET(0x1AE92E20)

inline static constexpr unsigned int DMNJHNNODPK_TypeDefinitionIndex = 54072;

class DMNJHNNODPK : public ::System::Object
{
public:
	::System::Collections::Generic::HashSet_1<::System::Int32>* MNOLNNKCMIO; // 0x10
	::System::Collections::Generic::List_1<::KICBNLALOJL*>* ILJOHLAMGIF; // 0x18
	::System::Collections::Generic::HashSet_1<::System::Int32>* KCONFHGANPG; // 0x20
	::System::Int32 ABOGDDMNFNI; // 0x28

	::System::Void _ctor(::System::Int32 IAPGJIJIJKA)
	{
		return ((::System::Void(*)(::PVOID, ::System::Int32))((::PBYTE)hIl2Cpp + DMNJHNNODPK__CTOR_OFFSET))(this, IAPGJIJIJKA);
	}

	::System::Collections::Generic::HashSet_1<::System::Int32>* AFODOADMJEN()
	{
		return ((::System::Collections::Generic::HashSet_1<::System::Int32>*(*)(::PVOID))((::PBYTE)hIl2Cpp + DMNJHNNODPK_AFODOADMJEN_OFFSET))(this);
	}

	::System::Collections::Generic::List_1<::KICBNLALOJL*>* JEAMPEFLMAA()
	{
		return ((::System::Collections::Generic::List_1<::KICBNLALOJL*>*(*)(::PVOID))((::PBYTE)hIl2Cpp + DMNJHNNODPK_JEAMPEFLMAA_OFFSET))(this);
	}

	::System::Boolean FLEPBBLNPHA(::System::Int32 JCKFFHEFLDF, ::KICBNLALOJL*& IHPPKAIFJJK, ::System::Int32& JGFKFFIPAOD)
	{
		return ((::System::Boolean(*)(::PVOID, ::System::Int32, ::KICBNLALOJL*&, ::System::Int32&))((::PBYTE)hIl2Cpp + DMNJHNNODPK_FLEPBBLNPHA_OFFSET))(this, JCKFFHEFLDF, IHPPKAIFJJK, JGFKFFIPAOD);
	}

	::System::Collections::Generic::HashSet_1<::System::Int32>* HCKIKKIFCIE(::System::Boolean MGBDNJGLJLJ)
	{
		return ((::System::Collections::Generic::HashSet_1<::System::Int32>*(*)(::PVOID, ::System::Boolean))((::PBYTE)hIl2Cpp + DMNJHNNODPK_HCKIKKIFCIE_OFFSET))(this, MGBDNJGLJLJ);
	}

	::System::Collections::Generic::HashSet_1<::System::Int32>* EBPNPPLHOCK()
	{
		return ((::System::Collections::Generic::HashSet_1<::System::Int32>*(*)(::PVOID))((::PBYTE)hIl2Cpp + DMNJHNNODPK_EBPNPPLHOCK_OFFSET))(this);
	}

	::System::Boolean CLGIBHEGJBH(::System::Int32 JCKFFHEFLDF, ::System::Int32& BIOCAHKFBAA, ::KICBNLALOJL*& IHPPKAIFJJK, ::System::Int32& JGFKFFIPAOD, ::System::Boolean& AOFCLIGBGHP)
	{
		return ((::System::Boolean(*)(::PVOID, ::System::Int32, ::System::Int32&, ::KICBNLALOJL*&, ::System::Int32&, ::System::Boolean&))((::PBYTE)hIl2Cpp + DMNJHNNODPK_CLGIBHEGJBH_OFFSET))(this, JCKFFHEFLDF, BIOCAHKFBAA, IHPPKAIFJJK, JGFKFFIPAOD, AOFCLIGBGHP);
	}

	::System::Collections::Generic::HashSet_1<::System::Int32>* PHMBJGIENNO(::System::Boolean MGBDNJGLJLJ)
	{
		return ((::System::Collections::Generic::HashSet_1<::System::Int32>*(*)(::PVOID, ::System::Boolean))((::PBYTE)hIl2Cpp + DMNJHNNODPK_PHMBJGIENNO_OFFSET))(this, MGBDNJGLJLJ);
	}

	::System::Int32 KKMDJCLOEAG()
	{
		return ((::System::Int32(*)(::PVOID))((::PBYTE)hIl2Cpp + DMNJHNNODPK_KKMDJCLOEAG_OFFSET))(this);
	}
};
