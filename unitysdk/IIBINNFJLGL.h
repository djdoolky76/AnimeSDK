#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/System/Object.h"

namespace System { class String; }
namespace System::Collections::Concurrent { template <typename T> class ConcurrentQueue_1; }
namespace System::IO { class FileStream; }

#define IIBINNFJLGL_BHPFAGLPODJ_OFFSET UNITYSDK_OFFSET(0x2088AB70)
#define IIBINNFJLGL_DISPOSE_OFFSET UNITYSDK_OFFSET(0x2088A900)
#define IIBINNFJLGL_FINALIZE_OFFSET UNITYSDK_OFFSET(0x2088A890)
#define IIBINNFJLGL_KAMJLLIIBDB_OFFSET UNITYSDK_OFFSET(0x2088AA00)
#define IIBINNFJLGL_KBMCCJFGBFI_OFFSET UNITYSDK_OFFSET(0x2088AEC0)
#define IIBINNFJLGL_KJDEEMOONCO_OFFSET UNITYSDK_OFFSET(0x2088AB80)
#define IIBINNFJLGL__CTOR_OFFSET UNITYSDK_OFFSET(0x2088A9F0)

inline static constexpr unsigned int IIBINNFJLGL_TypeDefinitionIndex = 8534;

class IIBINNFJLGL : public ::System::Object
{
public:
	::System::Collections::Concurrent::ConcurrentQueue_1<::System::String*>* GMPNPPBBONA; // 0x10
	::System::IO::FileStream* NFLPMKFHKFE; // 0x18
	::System::Boolean KGOOPAEOLMH; // 0x20
	::System::Boolean ACONJHOFJAN; // 0x21

	::System::Void _ctor()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + IIBINNFJLGL__CTOR_OFFSET))(this);
	}

	::System::Void Finalize()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + IIBINNFJLGL_FINALIZE_OFFSET))(this);
	}

	::System::Void Dispose()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + IIBINNFJLGL_DISPOSE_OFFSET))(this);
	}

	::System::Void KAMJLLIIBDB(::System::String* HGHABCOEADK)
	{
		return ((::System::Void(*)(::PVOID, ::System::String*))((::PBYTE)hIl2Cpp + IIBINNFJLGL_KAMJLLIIBDB_OFFSET))(this, HGHABCOEADK);
	}

	::System::Boolean BHPFAGLPODJ()
	{
		return ((::System::Boolean(*)(::PVOID))((::PBYTE)hIl2Cpp + IIBINNFJLGL_BHPFAGLPODJ_OFFSET))(this);
	}

	::System::Void KJDEEMOONCO(::System::Object* BMLLBADCMNF)
	{
		return ((::System::Void(*)(::PVOID, ::System::Object*))((::PBYTE)hIl2Cpp + IIBINNFJLGL_KJDEEMOONCO_OFFSET))(this, BMLLBADCMNF);
	}

	::System::Boolean KBMCCJFGBFI(::System::String* DCPJCCHBLGD)
	{
		return ((::System::Boolean(*)(::PVOID, ::System::String*))((::PBYTE)hIl2Cpp + IIBINNFJLGL_KBMCCJFGBFI_OFFSET))(this, DCPJCCHBLGD);
	}
};
