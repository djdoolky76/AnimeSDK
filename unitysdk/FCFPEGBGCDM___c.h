#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/System/Object.h"

class LLPOGFPNPOJ;
namespace System { template <typename T> class Action_1; }

#define FCFPEGBGCDM___C_NNMIMIJFNFJ_OFFSET UNITYSDK_OFFSET(0x16020F70)
#define FCFPEGBGCDM___C__CCTOR_OFFSET UNITYSDK_OFFSET(0x16020F20)
#define FCFPEGBGCDM___C__CTOR_OFFSET UNITYSDK_OFFSET(0x16020F60)

inline static constexpr unsigned int FCFPEGBGCDM___c_TypeDefinitionIndex = 71407;

class FCFPEGBGCDM___c : public ::System::Object
{
public:
	static ::System::Object** StaticGet___9()
	{
		return (::System::Object**)Il2CppClass::FromTypeDefinitionIndex(FCFPEGBGCDM___c_TypeDefinitionIndex)->GetStaticField(0x51B70);
	}
	static ::System::Action_1<::LLPOGFPNPOJ*>** StaticGet___9__5_0()
	{
		return (::System::Action_1<::LLPOGFPNPOJ*>**)Il2CppClass::FromTypeDefinitionIndex(FCFPEGBGCDM___c_TypeDefinitionIndex)->GetStaticField(0x51B78);
	}

	static ::System::Void _cctor()
	{
		return ((::System::Void(*)())((::PBYTE)hIl2Cpp + FCFPEGBGCDM___C__CCTOR_OFFSET))();
	}

	::System::Void _ctor()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + FCFPEGBGCDM___C__CTOR_OFFSET))(this);
	}

	::System::Void NNMIMIJFNFJ(::LLPOGFPNPOJ* CLFJOFGIKKH)
	{
		return ((::System::Void(*)(::PVOID, ::LLPOGFPNPOJ*))((::PBYTE)hIl2Cpp + FCFPEGBGCDM___C_NNMIMIJFNFJ_OFFSET))(this, CLFJOFGIKKH);
	}
};
