#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/System/Object.h"

namespace System::Collections::Generic { template <typename T> class List_1; }

#define AIGDAPHMNDO_KABCLMPCLAN_OFFSET UNITYSDK_OFFSET(0x1578A760)
#define AIGDAPHMNDO_LJIFGGNCLKA_OFFSET UNITYSDK_OFFSET(0x1578B070)
#define AIGDAPHMNDO__CTOR_OFFSET UNITYSDK_OFFSET(0x1578A750)

inline static constexpr unsigned int AIGDAPHMNDO_TypeDefinitionIndex = 75430;

class AIGDAPHMNDO : public ::System::Object
{
public:
	::System::Collections::Generic::List_1<::System::Object*>* EBEEDANBBPB; // 0x10

	::System::Void _ctor(::System::Collections::Generic::List_1<::System::Object*>* EBEEDANBBPB)
	{
		return ((::System::Void(*)(::PVOID, ::System::Collections::Generic::List_1<::System::Object*>*))((::PBYTE)hIl2Cpp + AIGDAPHMNDO__CTOR_OFFSET))(this, EBEEDANBBPB);
	}

	::System::Int32 KABCLMPCLAN()
	{
		return ((::System::Int32(*)(::PVOID))((::PBYTE)hIl2Cpp + AIGDAPHMNDO_KABCLMPCLAN_OFFSET))(this);
	}

	::System::Int32 LJIFGGNCLKA(::System::Int32 EBGCEABHAOA)
	{
		return ((::System::Int32(*)(::PVOID, ::System::Int32))((::PBYTE)hIl2Cpp + AIGDAPHMNDO_LJIFGGNCLKA_OFFSET))(this, EBGCEABHAOA);
	}
};
