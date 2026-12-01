#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/System/Object.h"

namespace System { template <typename T> class Action_1; }
namespace System::Buffers { template <typename T> class ArrayPool_1_1036FF0C6A510415; }

#define CLLCBBBHOPG_DISPOSE_OFFSET UNITYSDK_OFFSET(0x1FC7AFE0)
#define CLLCBBBHOPG_GEFNEFCIPEA_OFFSET UNITYSDK_OFFSET(0x1FC7B090)
#define CLLCBBBHOPG_HGIACFPEPKO_OFFSET UNITYSDK_OFFSET(0x1FC6FD00)
#define CLLCBBBHOPG_HLINFOMBMIK_OFFSET UNITYSDK_OFFSET(0x1FC7B3B0)
#define CLLCBBBHOPG_IFCPEGBBNAA_OFFSET UNITYSDK_OFFSET(0x1FC6FB50)
#define CLLCBBBHOPG_LDBNHODPNFN_OFFSET UNITYSDK_OFFSET(0x1FC6FAF0)
#define CLLCBBBHOPG_PKCEDLINHDK_OFFSET UNITYSDK_OFFSET(0x1FC7B310)
#define CLLCBBBHOPG__CCTOR_OFFSET UNITYSDK_OFFSET(0x1FC7B030)
#define CLLCBBBHOPG__CTOR_OFFSET UNITYSDK_OFFSET(0x1FC7AF60)

inline static constexpr unsigned int CLLCBBBHOPG_TypeDefinitionIndex = 34992;

class CLLCBBBHOPG : public ::System::Object
{
public:
	static ::System::Buffers::ArrayPool_1_1036FF0C6A510415<::System::Byte>** StaticGet_DFKBIEFOPBM()
	{
		return (::System::Buffers::ArrayPool_1_1036FF0C6A510415<::System::Byte>**)Il2CppClass::FromTypeDefinitionIndex(CLLCBBBHOPG_TypeDefinitionIndex)->GetStaticField(0x2B420);
	}
	::Il2CppArray<::System::Byte>* LHMOPPCJCEC; // 0x10
	::System::Action_1<::Il2CppArray<::System::Byte>*>* EHAPEACONJK; // 0x18
	::System::Int32 OJFNCOBLANK; // 0x20
	::System::Boolean MPNMNBIEOFK; // 0x24
	::System::Byte _padding0[0x3];
	::System::Int32 BOOLPOBCILC; // 0x28

	::System::Void _ctor(::Il2CppArray<::System::Byte>* NGGLKGKPNLJ, ::System::Action_1<::Il2CppArray<::System::Byte>*>* IIBCFBHLDGE)
	{
		return ((::System::Void(*)(::PVOID, ::Il2CppArray<::System::Byte>*, ::System::Action_1<::Il2CppArray<::System::Byte>*>*))((::PBYTE)hIl2Cpp + CLLCBBBHOPG__CTOR_OFFSET))(this, NGGLKGKPNLJ, IIBCFBHLDGE);
	}

	static ::System::Void _cctor()
	{
		return ((::System::Void(*)())((::PBYTE)hIl2Cpp + CLLCBBBHOPG__CCTOR_OFFSET))();
	}

	::System::Void Dispose()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + CLLCBBBHOPG_DISPOSE_OFFSET))(this);
	}

	::System::Void GEFNEFCIPEA()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + CLLCBBBHOPG_GEFNEFCIPEA_OFFSET))(this);
	}

	::System::Void HGIACFPEPKO()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + CLLCBBBHOPG_HGIACFPEPKO_OFFSET))(this);
	}

	static ::CLLCBBBHOPG* IFCPEGBBNAA(::System::Int32 FPKAHLPGPBG, ::System::Buffers::ArrayPool_1_1036FF0C6A510415<::System::Byte>* BAJOMODLNCG)
	{
		return ((::CLLCBBBHOPG*(*)(::System::Int32, ::System::Buffers::ArrayPool_1_1036FF0C6A510415<::System::Byte>*))((::PBYTE)hIl2Cpp + CLLCBBBHOPG_IFCPEGBBNAA_OFFSET))(FPKAHLPGPBG, BAJOMODLNCG);
	}

	static ::System::Buffers::ArrayPool_1_1036FF0C6A510415<::System::Byte>* LDBNHODPNFN()
	{
		return ((::System::Buffers::ArrayPool_1_1036FF0C6A510415<::System::Byte>*(*)())((::PBYTE)hIl2Cpp + CLLCBBBHOPG_LDBNHODPNFN_OFFSET))();
	}

	::System::Void PKCEDLINHDK()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + CLLCBBBHOPG_PKCEDLINHDK_OFFSET))(this);
	}

	::System::Boolean HLINFOMBMIK()
	{
		return ((::System::Boolean(*)(::PVOID))((::PBYTE)hIl2Cpp + CLLCBBBHOPG_HLINFOMBMIK_OFFSET))(this);
	}
};
