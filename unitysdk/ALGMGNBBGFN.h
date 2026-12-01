#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/System/Object.h"
#include "unitysdk/UnityEngine/Vector3.h"

namespace Cinemachine { class CinemachineVirtualCamera; }
namespace MoleMole { class ConfigBigSceneStoreCamera; }
namespace System { class String; }

#define ALGMGNBBGFN_BFBNIFLPPIB_OFFSET UNITYSDK_OFFSET(0x19950CC0)
#define ALGMGNBBGFN_FDODOIGPPLL_OFFSET UNITYSDK_OFFSET(0x19951040)
#define ALGMGNBBGFN_ILFEMLNOIKE_OFFSET UNITYSDK_OFFSET(0x19951750)
#define ALGMGNBBGFN_KEPMKNPLFJJ_OFFSET UNITYSDK_OFFSET(0x199517D0)
#define ALGMGNBBGFN_MJFHNALKMPH_OFFSET UNITYSDK_OFFSET(0x19951660)
#define ALGMGNBBGFN_OJLJAAFCKCB_OFFSET UNITYSDK_OFFSET(0x19950BB0)
#define ALGMGNBBGFN_OOMCCFGGMAN_OFFSET UNITYSDK_OFFSET(0x19951880)

inline static constexpr unsigned int ALGMGNBBGFN_TypeDefinitionIndex = 61548;

class ALGMGNBBGFN : public ::System::Object
{
public:
	// static const ::System::String* FLFINMCLNNN; // 0x0
	// static const ::System::String* CGNOOEAHEGC; // 0x0

	static ::System::Boolean OJLJAAFCKCB(::System::String* GADIGNPNCGG, ::Cinemachine::CinemachineVirtualCamera* LPCGOFLANME, ::UnityEngine::Vector3 IBNNKMBHNBN, ::UnityEngine::Vector3 BNKAJMNOKLF, ::System::Boolean KKABINFAJCC, ::System::String*& DLJMODDIHLD)
	{
		return ((::System::Boolean(*)(::System::String*, ::Cinemachine::CinemachineVirtualCamera*, ::UnityEngine::Vector3, ::UnityEngine::Vector3, ::System::Boolean, ::System::String*&))((::PBYTE)hIl2Cpp + ALGMGNBBGFN_OJLJAAFCKCB_OFFSET))(GADIGNPNCGG, LPCGOFLANME, IBNNKMBHNBN, BNKAJMNOKLF, KKABINFAJCC, DLJMODDIHLD);
	}

	static ::System::Boolean BFBNIFLPPIB(::System::String* GADIGNPNCGG, ::MoleMole::ConfigBigSceneStoreCamera*& HBJOMBHDEDL, ::System::String*& DLJMODDIHLD)
	{
		return ((::System::Boolean(*)(::System::String*, ::MoleMole::ConfigBigSceneStoreCamera*&, ::System::String*&))((::PBYTE)hIl2Cpp + ALGMGNBBGFN_BFBNIFLPPIB_OFFSET))(GADIGNPNCGG, HBJOMBHDEDL, DLJMODDIHLD);
	}

	static ::System::String* KEPMKNPLFJJ(::System::String* GADIGNPNCGG)
	{
		return ((::System::String*(*)(::System::String*))((::PBYTE)hIl2Cpp + ALGMGNBBGFN_KEPMKNPLFJJ_OFFSET))(GADIGNPNCGG);
	}

	static ::System::Boolean FDODOIGPPLL(::MoleMole::ConfigBigSceneStoreCamera* HBJOMBHDEDL, ::Cinemachine::CinemachineVirtualCamera* LPCGOFLANME, ::UnityEngine::Vector3 IBNNKMBHNBN, ::UnityEngine::Vector3 BNKAJMNOKLF, ::System::Boolean KKABINFAJCC, ::System::String*& DLJMODDIHLD)
	{
		return ((::System::Boolean(*)(::MoleMole::ConfigBigSceneStoreCamera*, ::Cinemachine::CinemachineVirtualCamera*, ::UnityEngine::Vector3, ::UnityEngine::Vector3, ::System::Boolean, ::System::String*&))((::PBYTE)hIl2Cpp + ALGMGNBBGFN_FDODOIGPPLL_OFFSET))(HBJOMBHDEDL, LPCGOFLANME, IBNNKMBHNBN, BNKAJMNOKLF, KKABINFAJCC, DLJMODDIHLD);
	}

	static ::System::Boolean OOMCCFGGMAN(::System::String* PNMFOKAHPHG, ::System::String*& GADIGNPNCGG)
	{
		return ((::System::Boolean(*)(::System::String*, ::System::String*&))((::PBYTE)hIl2Cpp + ALGMGNBBGFN_OOMCCFGGMAN_OFFSET))(PNMFOKAHPHG, GADIGNPNCGG);
	}

	static ::System::Boolean MJFHNALKMPH(::System::String* HNKPIJBBEMN)
	{
		return ((::System::Boolean(*)(::System::String*))((::PBYTE)hIl2Cpp + ALGMGNBBGFN_MJFHNALKMPH_OFFSET))(HNKPIJBBEMN);
	}

	static ::System::String* ILFEMLNOIKE(::System::String* GADIGNPNCGG)
	{
		return ((::System::String*(*)(::System::String*))((::PBYTE)hIl2Cpp + ALGMGNBBGFN_ILFEMLNOIKE_OFFSET))(GADIGNPNCGG);
	}
};
