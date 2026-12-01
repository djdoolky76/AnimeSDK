#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/System/Object.h"
#include "unitysdk/UnityEngine/Vector3.h"

#define AJJKGFNJGJA_AJAOLFCNNBE_OFFSET UNITYSDK_OFFSET(0x146BBCB0)
#define AJJKGFNJGJA_DHADNOOEHGO_OFFSET UNITYSDK_OFFSET(0x146BBD90)
#define AJJKGFNJGJA_IEIJBLJEAMM_OFFSET UNITYSDK_OFFSET(0x146BC000)
#define AJJKGFNJGJA_KJLLCLGHLOM_OFFSET UNITYSDK_OFFSET(0x146BBE00)

inline static constexpr unsigned int AJJKGFNJGJA_TypeDefinitionIndex = 73595;

class AJJKGFNJGJA : public ::System::Object
{
public:
	static ::UnityEngine::Vector3 AJAOLFCNNBE(::System::Int32 BDEADEAAFPJ, ::System::Int32 BADGBBNNDBA, ::System::Int32 MJDDJHNJKLN, ::System::Single FEBIJDMJKMB, ::System::Single DLMEKPLBPJP)
	{
		return ((::UnityEngine::Vector3(*)(::System::Int32, ::System::Int32, ::System::Int32, ::System::Single, ::System::Single))((::PBYTE)hIl2Cpp + AJJKGFNJGJA_AJAOLFCNNBE_OFFSET))(BDEADEAAFPJ, BADGBBNNDBA, MJDDJHNJKLN, FEBIJDMJKMB, DLMEKPLBPJP);
	}

	static ::System::Int64 DHADNOOEHGO(::System::UInt16 CLNKAKKJGIA, ::System::UInt16 NOIBMFMJHLC, ::System::UInt16 HIMMKKMFJGD)
	{
		return ((::System::Int64(*)(::System::UInt16, ::System::UInt16, ::System::UInt16))((::PBYTE)hIl2Cpp + AJJKGFNJGJA_DHADNOOEHGO_OFFSET))(CLNKAKKJGIA, NOIBMFMJHLC, HIMMKKMFJGD);
	}

	static ::System::Int64 KJLLCLGHLOM(::UnityEngine::Vector3 HAFILHMPANA, ::System::Single HLODEFNDOEC, ::System::Single FCLENOLKJFC)
	{
		return ((::System::Int64(*)(::UnityEngine::Vector3, ::System::Single, ::System::Single))((::PBYTE)hIl2Cpp + AJJKGFNJGJA_KJLLCLGHLOM_OFFSET))(HAFILHMPANA, HLODEFNDOEC, FCLENOLKJFC);
	}

	static ::System::Void IEIJBLJEAMM(::UnityEngine::Vector3 HAFILHMPANA, ::System::Single HLODEFNDOEC, ::System::Single FCLENOLKJFC, ::System::UInt16& BDEADEAAFPJ, ::System::UInt16& BADGBBNNDBA, ::System::UInt16& MJDDJHNJKLN)
	{
		return ((::System::Void(*)(::UnityEngine::Vector3, ::System::Single, ::System::Single, ::System::UInt16&, ::System::UInt16&, ::System::UInt16&))((::PBYTE)hIl2Cpp + AJJKGFNJGJA_IEIJBLJEAMM_OFFSET))(HAFILHMPANA, HLODEFNDOEC, FCLENOLKJFC, BDEADEAAFPJ, BADGBBNNDBA, MJDDJHNJKLN);
	}
};
