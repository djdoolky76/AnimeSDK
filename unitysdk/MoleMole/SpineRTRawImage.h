#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/Foundation/Coroutine/CoroutineHandle.h"
#include "unitysdk/UnityEngine/UI/RawImage.h"

namespace System::Collections::Generic { template <typename T> class IEnumerator_1; }
namespace UnityEngine { class Mesh; }
namespace UnityEngine::UI { class VertexHelper; }

#define MOLEMOLE_SPINERTRAWIMAGE_AMAILCJDAED_OFFSET UNITYSDK_OFFSET(0x17D62150)
#define MOLEMOLE_SPINERTRAWIMAGE_EBONKNAKBAK_OFFSET UNITYSDK_OFFSET(0x17D62230)
#define MOLEMOLE_SPINERTRAWIMAGE_EOFBNJGCLAF_OFFSET UNITYSDK_OFFSET(0x17D623E0)
#define MOLEMOLE_SPINERTRAWIMAGE_HLOFLCNHGBL_OFFSET UNITYSDK_OFFSET(0x17D61A50)
#define MOLEMOLE_SPINERTRAWIMAGE_HMJKLGGMCFO_OFFSET UNITYSDK_OFFSET(0x17D62460)
#define MOLEMOLE_SPINERTRAWIMAGE_JMOBEOMAOCM_OFFSET UNITYSDK_OFFSET(0x17D61AA0)
#define MOLEMOLE_SPINERTRAWIMAGE_MBBEMCLONGF_OFFSET UNITYSDK_OFFSET(0x17D62300)
#define MOLEMOLE_SPINERTRAWIMAGE_OLFHAAKAMFP_OFFSET UNITYSDK_OFFSET(0x17D62310)
#define MOLEMOLE_SPINERTRAWIMAGE_ONDISABLE_OFFSET UNITYSDK_OFFSET(0x17D61CC0)
#define MOLEMOLE_SPINERTRAWIMAGE_ONPOPULATEMESH_OFFSET UNITYSDK_OFFSET(0x17D61DB0)
#define MOLEMOLE_SPINERTRAWIMAGE_OPIEBBDGOEH_OFFSET UNITYSDK_OFFSET(0x17D62160)
#define MOLEMOLE_SPINERTRAWIMAGE_SETCUSTOMMESH_OFFSET UNITYSDK_OFFSET(0x17D617D0)
#define MOLEMOLE_SPINERTRAWIMAGE_SETMATERIALDIRTY_OFFSET UNITYSDK_OFFSET(0x17D61940)
#define MOLEMOLE_SPINERTRAWIMAGE_SETVERTICESDIRTY_OFFSET UNITYSDK_OFFSET(0x17D61830)
#define MOLEMOLE_SPINERTRAWIMAGE__CTOR_OFFSET UNITYSDK_OFFSET(0x17D62120)

namespace MoleMole
{
	inline static constexpr unsigned int SpineRTRawImage_TypeDefinitionIndex = 49728;

	class SpineRTRawImage : public ::UnityEngine::UI::RawImage
	{
	public:
		::UnityEngine::Mesh* BJGDIEBKKOP; // 0x118
		::System::Boolean GBPABAAHGCI; // 0x120
		::System::Boolean IBHNJGEEDBI; // 0x121
		::System::Byte _padding0[0x2];
		::Foundation::Coroutine::CoroutineHandle KOJMGOODKPN; // 0x124

		::System::Void _ctor()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + MOLEMOLE_SPINERTRAWIMAGE__CTOR_OFFSET))(this);
		}

		::System::Void SetCustomMesh(::UnityEngine::Mesh* CENCPIJHPGK)
		{
			return ((::System::Void(*)(::PVOID, ::UnityEngine::Mesh*))((::PBYTE)hIl2Cpp + MOLEMOLE_SPINERTRAWIMAGE_SETCUSTOMMESH_OFFSET))(this, CENCPIJHPGK);
		}

		::System::Void SetMaterialDirty()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + MOLEMOLE_SPINERTRAWIMAGE_SETMATERIALDIRTY_OFFSET))(this);
		}

		::System::Void SetVerticesDirty()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + MOLEMOLE_SPINERTRAWIMAGE_SETVERTICESDIRTY_OFFSET))(this);
		}

		::System::Void OnDisable()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + MOLEMOLE_SPINERTRAWIMAGE_ONDISABLE_OFFSET))(this);
		}

		::System::Void OnPopulateMesh(::UnityEngine::UI::VertexHelper* DCBLDHOEKCO)
		{
			return ((::System::Void(*)(::PVOID, ::UnityEngine::UI::VertexHelper*))((::PBYTE)hIl2Cpp + MOLEMOLE_SPINERTRAWIMAGE_ONPOPULATEMESH_OFFSET))(this, DCBLDHOEKCO);
		}

		static ::System::Boolean HLOFLCNHGBL()
		{
			return ((::System::Boolean(*)())((::PBYTE)hIl2Cpp + MOLEMOLE_SPINERTRAWIMAGE_HLOFLCNHGBL_OFFSET))();
		}

		::System::Void AMAILCJDAED(::UnityEngine::UI::VertexHelper* JHCNJMPAMGC)
		{
			return ((::System::Void(*)(::PVOID, ::UnityEngine::UI::VertexHelper*))((::PBYTE)hIl2Cpp + MOLEMOLE_SPINERTRAWIMAGE_AMAILCJDAED_OFFSET))(this, JHCNJMPAMGC);
		}

		::System::Void OPIEBBDGOEH()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + MOLEMOLE_SPINERTRAWIMAGE_OPIEBBDGOEH_OFFSET))(this);
		}

		::System::Void EBONKNAKBAK()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + MOLEMOLE_SPINERTRAWIMAGE_EBONKNAKBAK_OFFSET))(this);
		}

		::System::Void MBBEMCLONGF()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + MOLEMOLE_SPINERTRAWIMAGE_MBBEMCLONGF_OFFSET))(this);
		}

		::System::Void OLFHAAKAMFP()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + MOLEMOLE_SPINERTRAWIMAGE_OLFHAAKAMFP_OFFSET))(this);
		}

		::System::Collections::Generic::IEnumerator_1<::System::Single>* EOFBNJGCLAF()
		{
			return ((::System::Collections::Generic::IEnumerator_1<::System::Single>*(*)(::PVOID))((::PBYTE)hIl2Cpp + MOLEMOLE_SPINERTRAWIMAGE_EOFBNJGCLAF_OFFSET))(this);
		}

		::System::Void JMOBEOMAOCM()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + MOLEMOLE_SPINERTRAWIMAGE_JMOBEOMAOCM_OFFSET))(this);
		}

		::System::Void HMJKLGGMCFO()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + MOLEMOLE_SPINERTRAWIMAGE_HMJKLGGMCFO_OFFSET))(this);
		}
	};
}
