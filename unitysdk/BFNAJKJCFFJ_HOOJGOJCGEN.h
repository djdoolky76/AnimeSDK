#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/System/Object.h"
#include "unitysdk/System/ValueTuple_2.h"

namespace System { class Action; }
template <typename T1, typename T2, typename T3> class CBJNHEGOOLL_3;

#define BFNAJKJCFFJ_HOOJGOJCGEN_EIICEJNLINJ_OFFSET UNITYSDK_OFFSET(0x14C81110)
#define BFNAJKJCFFJ_HOOJGOJCGEN_FAJOAOBEFGL_OFFSET UNITYSDK_OFFSET(0x14C811E0)
#define BFNAJKJCFFJ_HOOJGOJCGEN__CTOR_OFFSET UNITYSDK_OFFSET(0x14C81100)

inline static constexpr unsigned int BFNAJKJCFFJ_HOOJGOJCGEN_TypeDefinitionIndex = 75235;

class BFNAJKJCFFJ_HOOJGOJCGEN : public ::System::Object
{
public:
	::System::ValueTuple_2<::System::Action*, ::System::Action*> OCMBPNPMFLN; // 0x10
	::System::Byte _padding0[0x8];
	::CBJNHEGOOLL_3<::System::Int32, ::System::Int32, ::System::Single>* CCDCENOFFCA; // 0x20

	::System::Void _ctor()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + BFNAJKJCFFJ_HOOJGOJCGEN__CTOR_OFFSET))(this);
	}

	::System::Void EIICEJNLINJ()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + BFNAJKJCFFJ_HOOJGOJCGEN_EIICEJNLINJ_OFFSET))(this);
	}

	::System::Void FAJOAOBEFGL()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + BFNAJKJCFFJ_HOOJGOJCGEN_FAJOAOBEFGL_OFFSET))(this);
	}
};
