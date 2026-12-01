#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/System/Object.h"

class FDANDPBNOKF_OBGDEDELDPH;
namespace System::Collections::Generic { template <typename T> class List_1; }
namespace UnityEngine { class Transform; }

#define FDANDPBNOKF_NCKLNOBFOMB_GJDEDJMOJJD_OFFSET UNITYSDK_OFFSET(0x17EB0F50)
#define FDANDPBNOKF_NCKLNOBFOMB_KPBEDCNNJKK_OFFSET UNITYSDK_OFFSET(0x17EB0850)
#define FDANDPBNOKF_NCKLNOBFOMB__CTOR_OFFSET UNITYSDK_OFFSET(0x17EB07F0)

inline static constexpr unsigned int FDANDPBNOKF_NCKLNOBFOMB_TypeDefinitionIndex = 94566;

class FDANDPBNOKF_NCKLNOBFOMB : public ::System::Object
{
public:
	::FDANDPBNOKF_OBGDEDELDPH* FMOJCLMFEGG; // 0x10
	::System::Collections::Generic::List_1<::System::Object*>* BIMLOPIDBOF; // 0x18

	::System::Void _ctor()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + FDANDPBNOKF_NCKLNOBFOMB__CTOR_OFFSET))(this);
	}

	::System::Void KPBEDCNNJKK(::System::Single NBEGCDAHBFN, ::System::Boolean AKDHJCCJNKK, ::UnityEngine::Transform* KDGLIEKCDJB)
	{
		return ((::System::Void(*)(::PVOID, ::System::Single, ::System::Boolean, ::UnityEngine::Transform*))((::PBYTE)hIl2Cpp + FDANDPBNOKF_NCKLNOBFOMB_KPBEDCNNJKK_OFFSET))(this, NBEGCDAHBFN, AKDHJCCJNKK, KDGLIEKCDJB);
	}

	::System::Void GJDEDJMOJJD()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + FDANDPBNOKF_NCKLNOBFOMB_GJDEDJMOJJD_OFFSET))(this);
	}
};
