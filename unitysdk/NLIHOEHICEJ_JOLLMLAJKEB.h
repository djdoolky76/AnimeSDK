#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/NDJMLGEEHAC.h"

class AGOEFOKGCFC;
class DFFDAHGOPBA;
class LGEEEJOLLDH;
namespace System::Collections::Generic { template <typename T1, typename T2> class Dictionary_2; }
namespace System::Collections::Generic { template <typename T> class HashSet_1; }
template <typename T> class IPPLCLPPPNI_1;

#define NLIHOEHICEJ_JOLLMLAJKEB_FIKDNJJBAHH_OFFSET UNITYSDK_OFFSET(0x11EF78B0)
#define NLIHOEHICEJ_JOLLMLAJKEB_GAGGIGHPGHP_OFFSET UNITYSDK_OFFSET(0x11EF7320)
#define NLIHOEHICEJ_JOLLMLAJKEB_HLJHIOEGALB_OFFSET UNITYSDK_OFFSET(0x11EF6AC0)
#define NLIHOEHICEJ_JOLLMLAJKEB_ONCREATEPROPERTY_OFFSET UNITYSDK_OFFSET(0x11EF69C0)
#define NLIHOEHICEJ_JOLLMLAJKEB_PCHJEODLHBP_OFFSET UNITYSDK_OFFSET(0x11EF7270)
#define NLIHOEHICEJ_JOLLMLAJKEB__CTOR_OFFSET UNITYSDK_OFFSET(0x11EF6AB0)

inline static constexpr unsigned int NLIHOEHICEJ_JOLLMLAJKEB_TypeDefinitionIndex = 39405;

class NLIHOEHICEJ_JOLLMLAJKEB : public ::NDJMLGEEHAC
{
public:
	::System::Collections::Generic::HashSet_1<::System::Int32>* OJCDKLDMJIL; // 0x88
	::IPPLCLPPPNI_1<::System::Collections::Generic::Dictionary_2<::System::Int32, ::AGOEFOKGCFC*>*>* IKNHLCPGIBP; // 0x90
	::System::Collections::Generic::Dictionary_2<::System::Int32, ::AGOEFOKGCFC*>* GJFJJKEGHAG; // 0x98
	::IPPLCLPPPNI_1<::System::Collections::Generic::HashSet_1<::System::Int32>*>* DOOFDMMOAPJ; // 0xA0

	::System::Void _ctor()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + NLIHOEHICEJ_JOLLMLAJKEB__CTOR_OFFSET))(this);
	}

	::System::Void OnCreateProperty()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + NLIHOEHICEJ_JOLLMLAJKEB_ONCREATEPROPERTY_OFFSET))(this);
	}

	::System::Void HLJHIOEGALB(::LGEEEJOLLDH* DAFBBKAMIIH)
	{
		return ((::System::Void(*)(::PVOID, ::LGEEEJOLLDH*))((::PBYTE)hIl2Cpp + NLIHOEHICEJ_JOLLMLAJKEB_HLJHIOEGALB_OFFSET))(this, DAFBBKAMIIH);
	}

	::System::Collections::Generic::Dictionary_2<::System::Int32, ::AGOEFOKGCFC*>* PCHJEODLHBP()
	{
		return ((::System::Collections::Generic::Dictionary_2<::System::Int32, ::AGOEFOKGCFC*>*(*)(::PVOID))((::PBYTE)hIl2Cpp + NLIHOEHICEJ_JOLLMLAJKEB_PCHJEODLHBP_OFFSET))(this);
	}

	::System::Void GAGGIGHPGHP(::DFFDAHGOPBA* FMMJHAGJJMH)
	{
		return ((::System::Void(*)(::PVOID, ::DFFDAHGOPBA*))((::PBYTE)hIl2Cpp + NLIHOEHICEJ_JOLLMLAJKEB_GAGGIGHPGHP_OFFSET))(this, FMMJHAGJJMH);
	}

	::System::Collections::Generic::HashSet_1<::System::Int32>* FIKDNJJBAHH()
	{
		return ((::System::Collections::Generic::HashSet_1<::System::Int32>*(*)(::PVOID))((::PBYTE)hIl2Cpp + NLIHOEHICEJ_JOLLMLAJKEB_FIKDNJJBAHH_OFFSET))(this);
	}
};
