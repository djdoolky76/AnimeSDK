#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/PropertyType.h"
#include "unitysdk/System/Object.h"

class AEBADJPENNG;
class ONKABMHKBPD;
namespace System::Collections::Generic { template <typename T1, typename T2> class Dictionary_2; }

#define INLECCFHNPH_CBKACONHBPC_OFFSET UNITYSDK_OFFSET(0x146FD590)
#define INLECCFHNPH_GETPROPERTYFINALVALUE_OFFSET UNITYSDK_OFFSET(0x146FD430)
#define INLECCFHNPH_GET_ADVANCE_OFFSET UNITYSDK_OFFSET(0x146FD420)
#define INLECCFHNPH_GET_ID_OFFSET UNITYSDK_OFFSET(0x146FD3E0)
#define INLECCFHNPH_GET_LEVEL_OFFSET UNITYSDK_OFFSET(0x146FD400)
#define INLECCFHNPH_GET_PROPERTYTYPE_OFFSET UNITYSDK_OFFSET(0x146FD3D0)
#define INLECCFHNPH_GET_STAR_OFFSET UNITYSDK_OFFSET(0x146FD410)
#define INLECCFHNPH_NOFKLBPAOKO_OFFSET UNITYSDK_OFFSET(0x146FD580)
#define INLECCFHNPH__CTOR_OFFSET UNITYSDK_OFFSET(0x146FD570)

inline static constexpr unsigned int INLECCFHNPH_TypeDefinitionIndex = 83248;

class INLECCFHNPH : public ::System::Object
{
public:
	::AEBADJPENNG* _ACLOFJLBIPM_k__BackingField; // 0x10
	::System::Int32 _POLKGBINKDK_k__BackingField; // 0x18
	::System::Int32 _EBPAAJDFAMD_k__BackingField; // 0x1C
	::System::Int32 _EKKGCFMBEFN_k__BackingField; // 0x20

	::System::Void _ctor()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + INLECCFHNPH__CTOR_OFFSET))(this);
	}

	::PropertyType get_PropertyType()
	{
		return ((::PropertyType(*)(::PVOID))((::PBYTE)hIl2Cpp + INLECCFHNPH_GET_PROPERTYTYPE_OFFSET))(this);
	}

	::System::Int32 get_ID()
	{
		return ((::System::Int32(*)(::PVOID))((::PBYTE)hIl2Cpp + INLECCFHNPH_GET_ID_OFFSET))(this);
	}

	::System::Int32 get_Level()
	{
		return ((::System::Int32(*)(::PVOID))((::PBYTE)hIl2Cpp + INLECCFHNPH_GET_LEVEL_OFFSET))(this);
	}

	::System::Int32 get_Star()
	{
		return ((::System::Int32(*)(::PVOID))((::PBYTE)hIl2Cpp + INLECCFHNPH_GET_STAR_OFFSET))(this);
	}

	::System::Int32 get_Advance()
	{
		return ((::System::Int32(*)(::PVOID))((::PBYTE)hIl2Cpp + INLECCFHNPH_GET_ADVANCE_OFFSET))(this);
	}

	::System::Collections::Generic::Dictionary_2<::System::UInt32, ::System::Int32>* GetPropertyFinalValue(::ONKABMHKBPD* FCHGCOHPANN, ::System::Collections::Generic::Dictionary_2<::System::Int32, ::System::Int32>* MEFJIPDOGNP, ::System::Collections::Generic::Dictionary_2<::System::Int32, ::System::Int32>* GEGBKIGPMAG, ::System::Int32 AFIGEKDGGDN, ::System::Int32 IAJFPEKEBGC, ::System::Int32 EGBFMABCJDE)
	{
		return ((::System::Collections::Generic::Dictionary_2<::System::UInt32, ::System::Int32>*(*)(::PVOID, ::ONKABMHKBPD*, ::System::Collections::Generic::Dictionary_2<::System::Int32, ::System::Int32>*, ::System::Collections::Generic::Dictionary_2<::System::Int32, ::System::Int32>*, ::System::Int32, ::System::Int32, ::System::Int32))((::PBYTE)hIl2Cpp + INLECCFHNPH_GETPROPERTYFINALVALUE_OFFSET))(this, FCHGCOHPANN, MEFJIPDOGNP, GEGBKIGPMAG, AFIGEKDGGDN, IAJFPEKEBGC, EGBFMABCJDE);
	}

	::System::Void NOFKLBPAOKO(::AEBADJPENNG* HNKPIJBBEMN)
	{
		return ((::System::Void(*)(::PVOID, ::AEBADJPENNG*))((::PBYTE)hIl2Cpp + INLECCFHNPH_NOFKLBPAOKO_OFFSET))(this, HNKPIJBBEMN);
	}

	::AEBADJPENNG* CBKACONHBPC()
	{
		return ((::AEBADJPENNG*(*)(::PVOID))((::PBYTE)hIl2Cpp + INLECCFHNPH_CBKACONHBPC_OFFSET))(this);
	}
};
