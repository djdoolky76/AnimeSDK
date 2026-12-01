#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/HAFPKIFIDIO.h"

namespace System { class String; }
namespace System { template <typename T1, typename T2> class Action_2; }
namespace System::Collections::Generic { template <typename T> class IEnumerable_1; }

#define KFJFNNEGBIO_DCPGALMOCLG_OFFSET UNITYSDK_OFFSET(0x17E645E0)
#define KFJFNNEGBIO_FJGJHGNACKK_OFFSET UNITYSDK_OFFSET(0x17E63F10)
#define KFJFNNEGBIO_KKEIOLLBCJM_OFFSET UNITYSDK_OFFSET(0x17E63F00)
#define KFJFNNEGBIO_PAKKHKOJGBN_OFFSET UNITYSDK_OFFSET(0x17E63F70)
#define KFJFNNEGBIO__CTOR_OFFSET UNITYSDK_OFFSET(0x17E63F20)

inline static constexpr unsigned int KFJFNNEGBIO_TypeDefinitionIndex = 84779;

class KFJFNNEGBIO : public ::HAFPKIFIDIO
{
public:
	::System::String* _KANFADFGACO_k__BackingField; // 0x30
	::System::Collections::Generic::IEnumerable_1<::System::String*>* ECAOMLIFJDE; // 0x38
	::System::Action_2<::System::Int32, ::System::String*>* FBOBPCBMJCP; // 0x40

	::System::Void _ctor(::System::Action_2<::System::Int32, ::System::String*>* FBOBPCBMJCP, ::System::Collections::Generic::IEnumerable_1<::System::String*>* ECAOMLIFJDE)
	{
		return ((::System::Void(*)(::PVOID, ::System::Action_2<::System::Int32, ::System::String*>*, ::System::Collections::Generic::IEnumerable_1<::System::String*>*))((::PBYTE)hIl2Cpp + KFJFNNEGBIO__CTOR_OFFSET))(this, FBOBPCBMJCP, ECAOMLIFJDE);
	}

	::System::String* KKEIOLLBCJM()
	{
		return ((::System::String*(*)(::PVOID))((::PBYTE)hIl2Cpp + KFJFNNEGBIO_KKEIOLLBCJM_OFFSET))(this);
	}

	::System::Void FJGJHGNACKK(::System::String* HNKPIJBBEMN)
	{
		return ((::System::Void(*)(::PVOID, ::System::String*))((::PBYTE)hIl2Cpp + KFJFNNEGBIO_FJGJHGNACKK_OFFSET))(this, HNKPIJBBEMN);
	}

	::System::Void PAKKHKOJGBN()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + KFJFNNEGBIO_PAKKHKOJGBN_OFFSET))(this);
	}

	::System::Void DCPGALMOCLG()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + KFJFNNEGBIO_DCPGALMOCLG_OFFSET))(this);
	}
};
