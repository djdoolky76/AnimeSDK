#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/System/Object.h"

class ANNPJPPMDFG;
namespace System::Collections::Generic { template <typename T> class List_1; }

#define ENMFNMLOHBA_MFIJEKHHPEG_OFFSET UNITYSDK_OFFSET(0x12F31F60)
#define ENMFNMLOHBA__CTOR_OFFSET UNITYSDK_OFFSET(0x12F31F50)

inline static constexpr unsigned int ENMFNMLOHBA_TypeDefinitionIndex = 63949;

class ENMFNMLOHBA : public ::System::Object
{
public:
	::System::Collections::Generic::List_1<::ANNPJPPMDFG*>* _NKFIPPCALKL_k__BackingField; // 0x10

	::System::Void _ctor(::System::Collections::Generic::List_1<::ANNPJPPMDFG*>* GLGLDJLPKOA)
	{
		return ((::System::Void(*)(::PVOID, ::System::Collections::Generic::List_1<::ANNPJPPMDFG*>*))((::PBYTE)hIl2Cpp + ENMFNMLOHBA__CTOR_OFFSET))(this, GLGLDJLPKOA);
	}

	::System::Collections::Generic::List_1<::ANNPJPPMDFG*>* MFIJEKHHPEG()
	{
		return ((::System::Collections::Generic::List_1<::ANNPJPPMDFG*>*(*)(::PVOID))((::PBYTE)hIl2Cpp + ENMFNMLOHBA_MFIJEKHHPEG_OFFSET))(this);
	}
};
