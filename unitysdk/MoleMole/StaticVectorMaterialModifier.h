#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/CFEGNBAOJOH.h"
#include "unitysdk/MoleMole/StaticVectorMaterialModifier_IKLEGIGACNL.h"
#include "unitysdk/System/ValueType.h"
#include "unitysdk/UnityEngine/Vector4.h"

class FMNFIBPJCPA;
namespace MoleMole { class MonoRenderHandler; }
namespace System { class Object; }
namespace System { class String; }
namespace System::Collections::Generic { template <typename T> class List_1; }

#define MOLEMOLE_STATICVECTORMATERIALMODIFIER_GET_ISLOCAL_OFFSET UNITYSDK_OFFSET(0x718B50)
#define MOLEMOLE_STATICVECTORMATERIALMODIFIER_GET_OFFSETCONFIGS_OFFSET UNITYSDK_OFFSET(0x420DD0)
#define MOLEMOLE_STATICVECTORMATERIALMODIFIER_GET_VECTORTYPE_OFFSET UNITYSDK_OFFSET(0x40AE50)
#define MOLEMOLE_STATICVECTORMATERIALMODIFIER_HAICBGJDCMB_OFFSET UNITYSDK_OFFSET(0x7B0D70)
#define MOLEMOLE_STATICVECTORMATERIALMODIFIER_IJNEKAEFMLE_OFFSET UNITYSDK_OFFSET(0x7B0D80)
#define MOLEMOLE_STATICVECTORMATERIALMODIFIER_PKABCHKJOBF_OFFSET UNITYSDK_OFFSET(0x7B0DD0)
#define MOLEMOLE_STATICVECTORMATERIALMODIFIER__CTOR_1_OFFSET UNITYSDK_OFFSET(0x7B0D40)
#define MOLEMOLE_STATICVECTORMATERIALMODIFIER__CTOR_OFFSET UNITYSDK_OFFSET(0x7B0D10)

namespace MoleMole
{
	inline static constexpr unsigned int StaticVectorMaterialModifier_TypeDefinitionIndex = 73146;

	struct alignas(8) StaticVectorMaterialModifier
	{
		::System::String* propertyKey; // 0x10
		::System::Byte maskType; // 0x18
		::System::Boolean _isLocal; // 0x19
		::System::Boolean enable; // 0x1A
		::System::Byte _padding0[0x1];
		::UnityEngine::Vector4 value; // 0x1C
		::System::Boolean skipLocal; // 0x2C
		::System::Byte _padding1[0x3];
		::MoleMole::StaticVectorMaterialModifier_IKLEGIGACNL _vectorType; // 0x30
		::System::Byte _padding2[0x4];
		::Il2CppArray<::System::Object*>* _offsetConfigs; // 0x38

		::System::Void _ctor(::System::String* MHHECCPBKIE, ::System::Boolean GNMOLAKKHKG, ::MoleMole::StaticVectorMaterialModifier_IKLEGIGACNL HDIDCFILCPD)
		{
			return ((::System::Void(*)(::PVOID, ::System::String*, ::System::Boolean, ::MoleMole::StaticVectorMaterialModifier_IKLEGIGACNL))((::PBYTE)hIl2Cpp + MOLEMOLE_STATICVECTORMATERIALMODIFIER__CTOR_OFFSET))(this, MHHECCPBKIE, GNMOLAKKHKG, HDIDCFILCPD);
		}

		::System::Void _ctor_1(::System::String* MHHECCPBKIE, ::System::Boolean GNMOLAKKHKG, ::Il2CppArray<::System::Object*>* GGEBNLCHOPD)
		{
			return ((::System::Void(*)(::PVOID, ::System::String*, ::System::Boolean, ::Il2CppArray<::System::Object*>*))((::PBYTE)hIl2Cpp + MOLEMOLE_STATICVECTORMATERIALMODIFIER__CTOR_1_OFFSET))(this, MHHECCPBKIE, GNMOLAKKHKG, GGEBNLCHOPD);
		}

		::System::Boolean get_isLocal()
		{
			return ((::System::Boolean(*)(::PVOID))((::PBYTE)hIl2Cpp + MOLEMOLE_STATICVECTORMATERIALMODIFIER_GET_ISLOCAL_OFFSET))(this);
		}

		::MoleMole::StaticVectorMaterialModifier_IKLEGIGACNL get_vectorType()
		{
			return ((::MoleMole::StaticVectorMaterialModifier_IKLEGIGACNL(*)(::PVOID))((::PBYTE)hIl2Cpp + MOLEMOLE_STATICVECTORMATERIALMODIFIER_GET_VECTORTYPE_OFFSET))(this);
		}

		::Il2CppArray<::System::Object*>* get_offsetConfigs()
		{
			return ((::Il2CppArray<::System::Object*>*(*)(::PVOID))((::PBYTE)hIl2Cpp + MOLEMOLE_STATICVECTORMATERIALMODIFIER_GET_OFFSETCONFIGS_OFFSET))(this);
		}

		::FMNFIBPJCPA* HAICBGJDCMB(::CFEGNBAOJOH AFGEEPFCAAK, ::MoleMole::MonoRenderHandler* AHNPJOCMLEI)
		{
			return ((::FMNFIBPJCPA*(*)(::PVOID, ::CFEGNBAOJOH, ::MoleMole::MonoRenderHandler*))((::PBYTE)hIl2Cpp + MOLEMOLE_STATICVECTORMATERIALMODIFIER_HAICBGJDCMB_OFFSET))(this, AFGEEPFCAAK, AHNPJOCMLEI);
		}

		::System::Collections::Generic::List_1<::System::String*>* IJNEKAEFMLE()
		{
			return ((::System::Collections::Generic::List_1<::System::String*>*(*)(::PVOID))((::PBYTE)hIl2Cpp + MOLEMOLE_STATICVECTORMATERIALMODIFIER_IJNEKAEFMLE_OFFSET))(this);
		}

		::System::String* PKABCHKJOBF()
		{
			return ((::System::String*(*)(::PVOID))((::PBYTE)hIl2Cpp + MOLEMOLE_STATICVECTORMATERIALMODIFIER_PKABCHKJOBF_OFFSET))(this);
		}
	};
}
