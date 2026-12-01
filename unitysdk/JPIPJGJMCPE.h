#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/System/Object.h"

namespace System { class String; }
namespace System::Collections::Generic { template <typename T> class List_1; }

#define JPIPJGJMCPE_MFIJEKHHPEG_OFFSET UNITYSDK_OFFSET(0x17935030)
#define JPIPJGJMCPE__CTOR_OFFSET UNITYSDK_OFFSET(0x17935020)

inline static constexpr unsigned int JPIPJGJMCPE_TypeDefinitionIndex = 44064;

class JPIPJGJMCPE : public ::System::Object
{
public:
	::System::Collections::Generic::List_1<::System::String*>* _NKFIPPCALKL_k__BackingField; // 0x10

	::System::Void _ctor(::System::Collections::Generic::List_1<::System::String*>* GLGLDJLPKOA)
	{
		return ((::System::Void(*)(::PVOID, ::System::Collections::Generic::List_1<::System::String*>*))((::PBYTE)hIl2Cpp + JPIPJGJMCPE__CTOR_OFFSET))(this, GLGLDJLPKOA);
	}

	::System::Collections::Generic::List_1<::System::String*>* MFIJEKHHPEG()
	{
		return ((::System::Collections::Generic::List_1<::System::String*>*(*)(::PVOID))((::PBYTE)hIl2Cpp + JPIPJGJMCPE_MFIJEKHHPEG_OFFSET))(this);
	}
};
